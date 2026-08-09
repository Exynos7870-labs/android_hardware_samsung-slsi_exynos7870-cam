/* Function: m_getSetfileYuvRange   @   000c6e64 */
/* Signature: undefined __thiscall m_getSetfileYuvRange(ExynosCamera1Parameters * this, bool param_1, int * param_2, int * param_3) */

/* android::ExynosCamera1Parameters::m_getSetfileYuvRange(bool, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_getSetfileYuvRange
          (ExynosCamera1Parameters *this,bool param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_000c7208 + 0xc6e78);
  local_28 = 0;
  local_24 = 0;
  getPreviewFpsRange(this,&local_24,&local_28);
  iVar1 = m_isUHDRecordingMode(this);
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 0x10;
  }
  if (iVar2 == 1) {
    iVar1 = getDualRecordingHint(this);
    uVar3 = 4;
    if (iVar1 != 0) {
      uVar3 = 0x44;
    }
    uVar4 = uVar4 | uVar3;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
    if (iVar1 != 0) {
      uVar4 = uVar4 | 0x100;
    }
  }
  uVar4 = uVar4 | param_1;
  if (*(int *)(this + 0x8424) != 0) {
    uVar4 = uVar4 | 0x40000;
  }
  if (*(uint *)(this + 0x88) == 1) {
    iVar1 = *(int *)(this + 0x80ec);
    if (0 < iVar1) {
      if (iVar1 == 4) {
        iVar2 = 0x26;
      }
      else if (iVar1 == 1) {
        iVar2 = 0x1f;
        if (uVar4 == 1) {
          iVar2 = 0x27;
        }
      }
      else {
        iVar2 = 0x20;
      }
      goto LAB_000c716c;
    }
    if (*(int *)(this + 0x8060) == 1) {
      iVar2 = 0x21;
      goto LAB_000c716c;
    }
    iVar1 = (**(code **)(*(int *)this + 0x118))(this);
    if (iVar1 == 0x1b) {
      iVar2 = 0x22;
      goto LAB_000c716c;
    }
    if (uVar4 < 0x401) {
      if (uVar4 < 0x45) {
        if (uVar4 < 0x10) {
          if (uVar4 - 4 < 2) {
switchD_000c6f2a_caseD_4:
            iVar2 = 2;
            goto LAB_000c716c;
          }
          if (uVar4 == 0) goto switchD_000c6f2a_caseD_0;
          if (uVar4 == 1) goto switchD_000c6f2a_caseD_1;
        }
        else {
          if (uVar4 == 0x10) {
LAB_000c716a:
            iVar2 = 7;
            goto LAB_000c716c;
          }
          if (uVar4 == 0x11) goto switchD_000c6f2a_caseD_1;
          if (uVar4 == 0x44) goto LAB_000c6fe0;
        }
      }
      else if (uVar4 < 0x110) {
        if (uVar4 == 0x45) goto switchD_000c6f2a_caseD_4;
        if (uVar4 == 0x100) {
          iVar2 = 1;
          goto LAB_000c716c;
        }
        if (uVar4 == 0x101) goto switchD_000c6f2a_caseD_1;
      }
      else {
        if (uVar4 == 0x110) goto LAB_000c716a;
        if (uVar4 == 0x111) goto switchD_000c6f2a_caseD_1;
        if (uVar4 == 0x400) goto LAB_000c7166;
      }
    }
    else {
      if (uVar4 < 0x100000) {
        if (uVar4 < 0x501) {
          uVar3 = 0x401;
          if (uVar4 != 0x401) {
            uVar3 = 0x411;
          }
          if (uVar4 != 0x401 && uVar4 != uVar3) {
            if (uVar4 != 0x500) goto LAB_000c71e8;
LAB_000c6fb4:
            iVar2 = 10;
            goto LAB_000c716c;
          }
        }
        else if (uVar4 != 0x501) {
          if (uVar4 == 0x510) goto LAB_000c6fb4;
          if (uVar4 != 0x511) goto LAB_000c71e8;
        }
        goto LAB_000c7068;
      }
      if (uVar4 < 0x100100) {
        if (uVar4 == 0x100000) goto LAB_000c7150;
        if (uVar4 == 0x100001) goto LAB_000c7058;
        uVar3 = 0x11;
      }
      else if (uVar4 < 0x100110) {
        if (uVar4 == 0x100100) {
LAB_000c6f6c:
          iVar2 = 0x19;
          goto LAB_000c716c;
        }
        uVar3 = 0x101;
      }
      else {
        if (uVar4 == 0x100110) goto LAB_000c6f6c;
        uVar3 = 0x111;
      }
      if (uVar4 == (uVar3 | 0x100000)) goto LAB_000c7058;
    }
LAB_000c71e8:
    iVar1 = DAT_000c7254 + 0xc71f0;
LAB_000c70da:
    __android_log_print(3,iVar1,"(%s)can\'t define senario of setfile.(0x%4x)",
                        "m_getSetfileYuvRange",uVar4);
    iVar2 = 0;
    goto LAB_000c716c;
  }
  if (uVar4 < 0x410) {
    if (uVar4 < 0x45) {
      if (uVar4 < 0x10) {
        switch(uVar4) {
        case 0:
switchD_000c6f2a_caseD_0:
          iVar1 = getBinningMode(this);
          iVar2 = 0;
          if (iVar1 == 1) {
            iVar2 = 0x28;
          }
          goto LAB_000c716c;
        case 1:
        case 5:
          goto switchD_000c6f2a_caseD_1;
        default:
          goto switchD_000c6f2a_caseD_2;
        case 4:
          goto switchD_000c6f2a_caseD_4;
        }
      }
      if (uVar4 == 0x10) goto LAB_000c716a;
      if (uVar4 != 0x11) {
        if (uVar4 == 0x44) {
LAB_000c6fe0:
          iVar2 = 3;
          goto LAB_000c716c;
        }
        goto switchD_000c6f2a_caseD_2;
      }
    }
    else {
      if (uVar4 < 0x110) {
        if (uVar4 == 0x45) goto switchD_000c6f2a_caseD_1;
        if (uVar4 == 0x100) {
          iVar2 = 1;
          uVar3 = *(uint *)(this + 0x88);
          if (0x1e < local_24) {
            uVar3 = local_28;
          }
          if (0x1e < local_24 && 0x1e < uVar3) {
            if (local_24 == 300 && uVar3 == 300) {
              iVar2 = 8;
            }
            else if (local_24 == 0x3c && uVar3 == 0x3c) {
              iVar2 = 6;
            }
            else {
              iVar2 = 4;
              if (local_24 == 0xf0 && uVar3 == 0xf0) {
                iVar2 = 0x1b;
              }
            }
          }
          goto LAB_000c716c;
        }
        uVar3 = 0x101;
      }
      else {
        if (0x3ff < uVar4) {
          if (uVar4 == 0x400) {
LAB_000c7166:
            iVar2 = 9;
            goto LAB_000c716c;
          }
          uVar3 = 0x401;
LAB_000c7064:
          if (uVar4 == uVar3) goto LAB_000c7068;
          goto switchD_000c6f2a_caseD_2;
        }
        if (uVar4 == 0x110) goto LAB_000c716a;
        uVar3 = 0x111;
      }
      if (uVar4 != uVar3) {
switchD_000c6f2a_caseD_2:
        iVar1 = DAT_000c720c + 0xc70dc;
        goto LAB_000c70da;
      }
    }
switchD_000c6f2a_caseD_1:
    iVar2 = 5;
    goto LAB_000c716c;
  }
  if (0x3ffff < uVar4) {
    if (uVar4 < 0x100011) {
      if (uVar4 == 0x40000) {
        iVar1 = (**(code **)(*(int *)this + 0x118))(this);
        iVar2 = 0x13;
        if (iVar1 == 10) {
          iVar2 = 0x2a;
        }
        goto LAB_000c716c;
      }
      if (uVar4 == 0x100000) {
LAB_000c7150:
        iVar2 = 0x1a;
        goto LAB_000c716c;
      }
      uVar3 = 1;
LAB_000c7050:
      if (uVar4 != (uVar3 | 0x100000)) goto switchD_000c6f2a_caseD_2;
    }
    else if (uVar4 < 0x100101) {
      if (uVar4 != 0x100011) {
        if (uVar4 == 0x100100) goto LAB_000c6f6c;
        goto switchD_000c6f2a_caseD_2;
      }
    }
    else if (uVar4 != 0x100101) {
      uVar3 = 0x111;
      goto LAB_000c7050;
    }
LAB_000c7058:
    iVar2 = 0x18;
    goto LAB_000c716c;
  }
  if (uVar4 < 0x501) {
    if (uVar4 == 0x410) {
LAB_000c706c:
      iVar2 = 0xc;
      goto LAB_000c716c;
    }
    if (uVar4 != 0x411) {
      if (uVar4 == 0x500) goto LAB_000c6fb4;
      goto switchD_000c6f2a_caseD_2;
    }
  }
  else if (uVar4 != 0x501) {
    if (uVar4 != 0x510) {
      uVar3 = 0x511;
      goto LAB_000c7064;
    }
    goto LAB_000c706c;
  }
LAB_000c7068:
  iVar2 = 0xb;
LAB_000c716c:
  __android_log_print(3,DAT_000c7258 + 0xc717c,"(%s)[%d] : CurrentState (0x%4x), currentSetfile(%d)"
                      ,"m_getSetfileYuvRange",0x15fc,uVar4,iVar2);
  iVar1 = DAT_000c7290;
  *param_2 = iVar2;
  *param_3 = (uint)((uVar4 & 0x150) != 0) & (param_1 ^ 1);
  if (**(int **)(iVar1 + 0xc718c) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


