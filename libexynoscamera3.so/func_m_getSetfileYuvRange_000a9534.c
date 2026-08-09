/* Function: m_getSetfileYuvRange   @   000a9534 */
/* Signature: undefined __thiscall m_getSetfileYuvRange(ExynosCamera3Parameters * this, bool param_1, int * param_2, int * param_3) */

/* android::ExynosCamera3Parameters::m_getSetfileYuvRange(bool, int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_getSetfileYuvRange
          (ExynosCamera3Parameters *this,bool param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_000a997c + 0xa9548);
  local_28 = 0;
  local_24 = 0;
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),&local_24,&local_28);
  iVar1 = m_isUHDRecordingMode(this);
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  pcVar5 = (char *)0x0;
  if (iVar1 != 0) {
    pcVar5 = (char *)0x10;
  }
  if (iVar2 == 1) {
    uVar3 = 4;
    if (this[0x7fea] != (ExynosCamera3Parameters)0x0) {
      uVar3 = 0x44;
    }
    pcVar5 = (char *)((uint)pcVar5 | uVar3);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
    if (iVar1 != 0) {
      pcVar5 = (char *)((uint)pcVar5 | 0x100);
    }
  }
  pcVar6 = (char *)((uint)pcVar5 | 1);
  if ((param_1 == 0) && (iVar1 = getBinningMode(this), pcVar6 = pcVar5, iVar1 == 1)) {
    pcVar6 = (char *)((uint)pcVar5 | 0x10000000);
  }
  iVar1 = *(int *)(this + 0x1c);
  if (iVar1 == 1) {
    iVar1 = *(int *)(this + 0x8064);
    if (0 < iVar1) {
      if (iVar1 == 4) {
        iVar2 = 0x26;
      }
      else if (iVar1 == 1) {
        iVar2 = 0x1f;
        if (pcVar6 == (char *)0x1) {
          iVar2 = 0x27;
        }
      }
      else {
        iVar2 = 0x20;
      }
      goto switchD_000a9606_caseD_0;
    }
    if (*(int *)(this + 0x7fd8) == 1) {
      iVar2 = 0x21;
      goto switchD_000a9606_caseD_0;
    }
    iVar1 = (**(code **)(*(int *)this + 0x118))(this);
    if (iVar1 == 0x1b) {
      iVar2 = 0x22;
      goto switchD_000a9606_caseD_0;
    }
    if ((char *)0x4ff < pcVar6) {
      if (pcVar6 < s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9fe0) {
        if (pcVar6 < (char *)0x511) {
          if (pcVar6 != (char *)0x500) {
            if (pcVar6 == (char *)0x501) goto LAB_000a98be;
            if (pcVar6 != (char *)0x510) goto LAB_000a9946;
          }
LAB_000a988a:
          iVar2 = 10;
        }
        else {
          if ((char *)0x100000 < pcVar6) {
            if (pcVar6 == s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9ee1) goto LAB_000a9754;
            uVar3 = 0x11;
            goto LAB_000a98d0;
          }
          if (pcVar6 != (char *)0x511) {
            if (pcVar6 == (char *)0x100000) goto LAB_000a982e;
            goto LAB_000a9946;
          }
LAB_000a98be:
          iVar2 = 0xb;
        }
        goto switchD_000a9606_caseD_0;
      }
      if ((char *)0xfffffff < pcVar6) {
        if (pcVar6 < (char *)0x10000044) {
          if (pcVar6 != (char *)0x10000000) {
            uVar3 = 4;
LAB_000a993c:
            if (pcVar6 != (char *)(uVar3 | 0x10000000)) goto LAB_000a9946;
          }
        }
        else if (pcVar6 != (char *)0x10000044) {
          uVar3 = 0x100;
          goto LAB_000a993c;
        }
        goto LAB_000a977c;
      }
      if (s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9fef < pcVar6) {
        if (pcVar6 == s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9ff0) goto LAB_000a9644;
        uVar3 = 0x111;
      }
      else {
        if (pcVar6 == s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9fe0) {
LAB_000a9644:
          iVar2 = 0x19;
          goto switchD_000a9606_caseD_0;
        }
        uVar3 = 0x101;
      }
LAB_000a98d0:
      if (pcVar6 == (char *)(uVar3 | 0x100000)) goto LAB_000a9754;
LAB_000a9946:
      iVar1 = *(int *)(this + 0x1c);
      uVar7 = 0x1a44;
      iVar2 = DAT_000a99a0 + 0xa9962;
      iVar4 = DAT_000a99a4 + 0xa9964;
      goto LAB_000a97ea;
    }
    if ((char *)0xff < pcVar6) {
      if (pcVar6 < (char *)0x111) {
        if (pcVar6 == (char *)0x100) {
          iVar2 = 1;
          goto switchD_000a9606_caseD_0;
        }
        if (pcVar6 == (char *)0x101) goto switchD_000a9606_caseD_1;
        if (pcVar6 == (char *)0x110) goto LAB_000a96de;
      }
      else if (pcVar6 < (char *)0x401) {
        if (pcVar6 == (char *)0x111) goto switchD_000a9606_caseD_1;
        if (pcVar6 == (char *)0x400) goto LAB_000a9672;
      }
      else if ((pcVar6 == (char *)0x401) || (pcVar6 == (char *)0x411)) goto LAB_000a98be;
      goto LAB_000a9946;
    }
    if ((char *)0xf < pcVar6) {
      if (pcVar6 < (char *)0x44) {
        if (pcVar6 == (char *)0x10) goto LAB_000a96de;
        if (pcVar6 == (char *)0x11) goto switchD_000a9606_caseD_1;
      }
      else {
        if (pcVar6 == (char *)0x44) goto LAB_000a98e8;
        if (pcVar6 == (char *)0x45) goto switchD_000a9606_caseD_4;
      }
      goto LAB_000a9946;
    }
    if (pcVar6 + -4 < (char *)0x2) {
switchD_000a9606_caseD_4:
      iVar2 = 2;
      goto switchD_000a9606_caseD_0;
    }
    if (pcVar6 != (char *)0x0) {
      if (pcVar6 == (char *)0x1) goto switchD_000a9606_caseD_1;
      goto LAB_000a9946;
    }
  }
  else {
    if (pcVar6 < (char *)0x411) {
      if (pcVar6 < (char *)0x100) {
        if (pcVar6 < (char *)0x10) {
          iVar2 = 0;
          switch(pcVar6) {
          case (char *)0x0:
            goto switchD_000a9606_caseD_0;
          case (char *)0x1:
          case (char *)0x5:
            goto switchD_000a9606_caseD_1;
          default:
            goto switchD_000a9606_caseD_2;
          case (char *)0x4:
            goto switchD_000a9606_caseD_4;
          }
        }
        if (pcVar6 < (char *)0x44) {
          if (pcVar6 == (char *)0x10) {
LAB_000a96de:
            iVar2 = 7;
            goto switchD_000a9606_caseD_0;
          }
          if (pcVar6 != (char *)0x11) goto switchD_000a9606_caseD_2;
        }
        else {
          if (pcVar6 == (char *)0x44) {
LAB_000a98e8:
            iVar2 = 3;
            goto switchD_000a9606_caseD_0;
          }
          if (pcVar6 != (char *)0x45) goto switchD_000a9606_caseD_2;
        }
switchD_000a9606_caseD_1:
        iVar2 = 5;
        goto switchD_000a9606_caseD_0;
      }
      if (pcVar6 < (char *)0x111) {
        if (pcVar6 == (char *)0x100) {
          iVar2 = 1;
          uVar3 = 1;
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
          goto switchD_000a9606_caseD_0;
        }
        if (pcVar6 == (char *)0x101) goto switchD_000a9606_caseD_1;
        if (pcVar6 == (char *)0x110) goto LAB_000a96de;
      }
      else if (pcVar6 < (char *)0x401) {
        if (pcVar6 == (char *)0x111) goto switchD_000a9606_caseD_1;
        if (pcVar6 == (char *)0x400) {
LAB_000a9672:
          iVar2 = 9;
          goto switchD_000a9606_caseD_0;
        }
      }
      else {
        if (pcVar6 == (char *)0x401) goto LAB_000a98be;
        if (pcVar6 == (char *)0x410) goto LAB_000a9744;
      }
    }
    else {
      if (s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9ef0 < pcVar6) {
        if (pcVar6 < (char *)0x10000000) {
          if (s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9fe0 < pcVar6) {
            if (pcVar6 != s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9fe1) {
              uVar3 = 0x111;
              goto LAB_000a974c;
            }
          }
          else if (pcVar6 != s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9ef1) {
            if (pcVar6 == s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9fe0) goto LAB_000a9644;
            goto switchD_000a9606_caseD_2;
          }
LAB_000a9754:
          iVar2 = 0x18;
          goto switchD_000a9606_caseD_0;
        }
        if (pcVar6 < (char *)0x10000044) {
          if (pcVar6 != (char *)0x10000000) {
            uVar3 = 4;
LAB_000a9774:
            if (pcVar6 != (char *)(uVar3 | 0x10000000)) goto switchD_000a9606_caseD_2;
          }
        }
        else if (pcVar6 != (char *)0x10000044) {
          uVar3 = 0x100;
          goto LAB_000a9774;
        }
LAB_000a977c:
        iVar2 = 0x28;
        goto switchD_000a9606_caseD_0;
      }
      if (pcVar6 < (char *)0x510) {
        if (pcVar6 == (char *)0x411) goto LAB_000a98be;
        if (pcVar6 == (char *)0x500) goto LAB_000a988a;
        pcVar5 = (char *)0x501;
      }
      else {
        if ((char *)0xfffff < pcVar6) {
          if (pcVar6 == (char *)0x100000) {
LAB_000a982e:
            iVar2 = 0x1a;
            goto switchD_000a9606_caseD_0;
          }
          uVar3 = 1;
LAB_000a974c:
          if (pcVar6 != (char *)(uVar3 | 0x100000)) goto switchD_000a9606_caseD_2;
          goto LAB_000a9754;
        }
        if (pcVar6 == (char *)0x510) {
LAB_000a9744:
          iVar2 = 0xc;
          goto switchD_000a9606_caseD_0;
        }
        pcVar5 = (char *)0x511;
      }
      if (pcVar6 == pcVar5) goto LAB_000a98be;
    }
switchD_000a9606_caseD_2:
    iVar2 = DAT_000a9998 + 0xa97e6;
    uVar7 = 0x1ae6;
    iVar4 = DAT_000a999c + 0xa97ec;
LAB_000a97ea:
    __android_log_print(3,iVar2,iVar4,iVar1,this + 0x20,"m_getSetfileYuvRange",uVar7,pcVar6);
  }
  iVar2 = 0;
switchD_000a9606_caseD_0:
  __android_log_print(3,DAT_000a99a8 + 0xa9908,DAT_000a99ac + 0xa990a,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"m_getSetfileYuvRange",0x1af8,pcVar6,iVar2);
  iVar1 = DAT_000a99b0;
  *param_2 = iVar2;
  *param_3 = (uint)(((uint)pcVar6 & 0x150) != 0) & (param_1 ^ 1);
  if (**(int **)(iVar1 + 0xa9916) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


