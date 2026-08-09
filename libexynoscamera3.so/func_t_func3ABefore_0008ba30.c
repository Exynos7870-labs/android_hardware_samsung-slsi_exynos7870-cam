/* Function: t_func3ABefore   @   0008ba30 */
/* Signature: undefined __thiscall t_func3ABefore(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_func3ABefore(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_func3ABefore(ExynosCameraActivityFlash *this,void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  camera2_shot_ext *pcVar4;
  camera2_shot_ext *pcVar5;
  undefined4 uVar6;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  pcVar4 = *(camera2_shot_ext **)((int)param_1 + iVar1 * 4 + 0x48);
  if (pcVar4 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0008c08c + 0x8bb30,DAT_0008c090 + 0x8bb32,"t_func3ABefore",0x22);
    return 0;
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(pcVar4 + 0x29a0);
  if (*(int *)(this + 0x110) != *(int *)(this + 0x84)) {
    __android_log_print(3,DAT_0008bfbc + 0x8ba80,
                        "DEBUG(%s[%d]):m_flashReq=%d, m_flashStatus=%d, m_flashStep=%d",
                        "t_func3ABefore",0x2d,*(undefined4 *)(this + 0x90),*(int *)(this + 0x84),
                        *(undefined4 *)(this + 0x88));
    *(undefined4 *)(this + 0x110) = *(undefined4 *)(this + 0x84);
  }
  if (*(int *)(this + 0x114) != *(int *)(this + 0x80)) {
    *(int *)(this + 0x114) = *(int *)(this + 0x80);
  }
  if ((*(int *)(this + 0x88) == 7) && (this[0x58] != (ExynosCameraActivityFlash)0x0)) {
    if (this[0x3c] == (ExynosCameraActivityFlash)0x0) {
      this[0x18] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(pcVar4 + 0x308) = 0;
      *(undefined4 *)(pcVar4 + 0x30c) = 0;
      *(undefined4 *)(pcVar4 + 0x310) = 0;
      *(undefined4 *)(pcVar4 + 0x298) = 3;
      *(undefined4 *)(pcVar4 + 0x300) = 0;
      *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
      *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
      this[0x28] = (ExynosCameraActivityFlash)0x0;
      this[0x34] = (ExynosCameraActivityFlash)0x0;
      this[0x58] = (ExynosCameraActivityFlash)0x0;
      this[0x3d] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(this + 0x20) = 0xffffffff;
      *(undefined4 *)(this + 0x38) = 0xffffffff;
      return 1;
    }
    __android_log_print(5,DAT_0008c010 + 0x8bac2,
                        "WARN(%s[%d]) When Main Flash started, Skip Flash Cancel","t_func3ABefore",
                        0x51);
  }
  if (5 < *(uint *)(this + 0x90)) goto switchD_0008bad6_caseD_3;
  pcVar5 = pcVar4 + 0x29a0;
  switch(*(uint *)(this + 0x90)) {
  case 0:
    this[0x18] = (ExynosCameraActivityFlash)0x0;
    if (*(int *)(this + 0x74) == 7) {
      this[0x1a] = (ExynosCameraActivityFlash)0x1;
    }
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 1;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    this[0x34] = (ExynosCameraActivityFlash)0x0;
    this[0x28] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x20) = 0xffffffff;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x88) = 0;
    return 1;
  case 1:
    switch(*(undefined4 *)(this + 0x80)) {
    case 1:
      this[0x18] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(pcVar4 + 0x308) = 0;
      *(undefined4 *)(pcVar4 + 0x30c) = 0;
      *(undefined4 *)(pcVar4 + 0x310) = 0;
      *(undefined4 *)(pcVar4 + 0x298) = 1;
      *(undefined4 *)(pcVar4 + 0x300) = 0;
      this[0x34] = (ExynosCameraActivityFlash)0x0;
      this[0x28] = (ExynosCameraActivityFlash)0x0;
      break;
    default:
      goto switchD_0008bad6_caseD_3;
    case 3:
    case 10:
      this[0x18] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(pcVar4 + 0x308) = 0;
      *(undefined4 *)(pcVar4 + 0x30c) = 0;
      *(undefined4 *)(pcVar4 + 0x310) = 0;
      *(undefined4 *)(pcVar4 + 0x298) = 1;
      *(undefined4 *)(pcVar4 + 0x300) = 0;
      this[0x28] = (ExynosCameraActivityFlash)0x0;
      this[0x34] = (ExynosCameraActivityFlash)0x0;
      this[0x5a] = (ExynosCameraActivityFlash)0x0;
      break;
    case 5:
    case 0xb:
      this[0x18] = (ExynosCameraActivityFlash)0x1;
      switch(*(undefined4 *)(this + 0x84)) {
      case 0:
      case 2:
        goto switchD_0008bb92_caseD_0;
      default:
        goto switchD_0008bad6_caseD_3;
      case 3:
        goto switchD_0008bb92_caseD_3;
      case 4:
        goto switchD_0008bb92_caseD_4;
      case 5:
        goto switchD_0008bb92_caseD_5;
      case 6:
        goto switchD_0008bb92_caseD_6;
      case 8:
        goto switchD_0008bb92_caseD_8;
      case 9:
        if (*(int *)(this + 0x68) != 0 || *(int *)(this + 0x6c) != 0) {
          setMetaCtlExposureTime(pcVar4,*(ulonglong *)(this + 0x68));
        }
        if ((this[0x5b] == (ExynosCameraActivityFlash)0x0) || (*(int *)(this + 0x8c) == 1)) {
          *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
        }
        else {
          *(undefined4 *)(pcVar4 + 0x218) = 2;
        }
        if ((this[0x5c] == (ExynosCameraActivityFlash)0x0) || (*(int *)(this + 0x8c) == 1)) {
          *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
        }
        else {
          *(undefined4 *)(pcVar4 + 0x25c) = 2;
        }
        if (*(int *)(this + 0x88) != 5) goto switchD_0008bad6_caseD_3;
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1cc;
        iVar3 = DAT_0008c068 + 0x8bf7c;
        iVar1 = DAT_0008c064 + 0x8bf80;
        goto LAB_0008bf7e;
      case 10:
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1dd;
        iVar3 = DAT_0008c060 + 0x8be48;
        iVar1 = DAT_0008c05c + 0x8be4c;
        goto LAB_0008be4a;
      case 0xb:
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1eb;
        iVar3 = DAT_0008c058 + 0x8be6e;
        iVar1 = DAT_0008c054 + 0x8be72;
        goto LAB_0008be70;
      case 0xc:
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1f9;
        iVar3 = DAT_0008c050 + 0x8bebc;
        iVar1 = DAT_0008c04c + 0x8bec0;
        goto LAB_0008bebe;
      }
    }
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
LAB_0008bcac:
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    return 1;
  case 2:
    goto switchD_0008bad6_caseD_2;
  default:
    goto switchD_0008bad6_caseD_3;
  case 5:
    this[0x18] = (ExynosCameraActivityFlash)0x1;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 7;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    goto LAB_0008bcac;
  }
switchD_0008bb92_caseD_0:
  *(undefined4 *)(pcVar4 + 0x308) = 0;
  *(undefined4 *)(pcVar4 + 0x30c) = 0;
  *(undefined4 *)(pcVar4 + 0x310) = 0;
  *(undefined4 *)(pcVar4 + 0x298) = 1;
  *(undefined4 *)(pcVar4 + 0x300) = 0;
  *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(this + 0x84) = 3;
  goto switchD_0008bad6_caseD_3;
switchD_0008bad6_caseD_2:
  this[0x18] = (ExynosCameraActivityFlash)0x1;
  switch(*(undefined4 *)(this + 0x84)) {
  case 0:
  case 2:
    goto switchD_0008bb92_caseD_0;
  default:
    goto switchD_0008bad6_caseD_3;
  case 3:
switchD_0008bb92_caseD_3:
    *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    if (*(int *)(this + 0x88) != 3) goto switchD_0008bad6_caseD_3;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 2;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    uVar2 = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x25c) = 2;
    *(undefined4 *)(pcVar4 + 0x218) = 1;
    *(undefined4 *)(pcVar4 + 0x21c) = uVar2;
    break;
  case 4:
switchD_0008bb92_caseD_4:
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 4;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    uVar2 = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x25c) = 2;
    *(undefined4 *)(pcVar4 + 0x218) = 1;
    *(undefined4 *)(pcVar4 + 0x21c) = uVar2;
    break;
  case 5:
switchD_0008bb92_caseD_5:
    *(undefined4 *)(pcVar4 + 0x25c) = 2;
    *(undefined4 *)(pcVar4 + 0x218) = 2;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 4;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 5;
    goto switchD_0008bad6_caseD_3;
  case 6:
switchD_0008bb92_caseD_6:
    *(undefined4 *)(pcVar4 + 0x25c) = 2;
    *(undefined4 *)(pcVar4 + 0x218) = 2;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 4;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 6;
    goto switchD_0008bad6_caseD_3;
  case 8:
switchD_0008bb92_caseD_8:
    if ((this[0x5b] == (ExynosCameraActivityFlash)0x0) || (*(int *)(this + 0x8c) == 1)) {
      *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    }
    else {
      *(undefined4 *)(pcVar4 + 0x218) = 2;
    }
    if ((this[0x5c] == (ExynosCameraActivityFlash)0x0) || (*(int *)(this + 0x8c) == 1)) {
      *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    }
    else {
      *(undefined4 *)(pcVar4 + 0x25c) = 2;
    }
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 5;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    goto switchD_0008bad6_caseD_3;
  case 9:
    if (*(int *)(this + 0x68) != 0 || *(int *)(this + 0x6c) != 0) {
      setMetaCtlExposureTime(pcVar4,*(ulonglong *)(this + 0x68));
    }
    if ((this[0x5b] == (ExynosCameraActivityFlash)0x0) || (*(int *)(this + 0x8c) == 1)) {
      *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    }
    else {
      *(undefined4 *)(pcVar4 + 0x218) = 2;
    }
    if ((this[0x5c] == (ExynosCameraActivityFlash)0x0) || (*(int *)(this + 0x8c) == 1)) {
      *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    }
    else {
      *(undefined4 *)(pcVar4 + 0x25c) = 2;
    }
    if (*(int *)(this + 0x88) != 5) goto switchD_0008bad6_caseD_3;
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0xf3;
    iVar3 = DAT_0008c088 + 0x8bf3e;
    iVar1 = DAT_0008c084 + 0x8bf42;
LAB_0008bf7e:
    __android_log_print(3,iVar1,iVar3,"t_func3ABefore",uVar6,uVar2);
    *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    uVar2 = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(pcVar4 + 0x298) = 6;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(pcVar4 + 0x260) = uVar2;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 10;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    goto switchD_0008bad6_caseD_3;
  case 10:
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0x105;
    iVar3 = DAT_0008c080 + 0x8bda0;
    iVar1 = DAT_0008c07c + 0x8bda4;
LAB_0008be4a:
    __android_log_print(3,iVar1,iVar3,"t_func3ABefore",uVar6,uVar2);
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    uVar2 = 10;
    goto LAB_0008be82;
  case 0xb:
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0x113;
    iVar3 = DAT_0008c078 + 0x8bdb4;
    iVar1 = DAT_0008c074 + 0x8bdb8;
LAB_0008be70:
    __android_log_print(3,iVar1,iVar3,"t_func3ABefore",uVar6,uVar2);
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    uVar2 = 0xb;
LAB_0008be82:
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 6;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x84) = uVar2;
    *(undefined4 *)(this + 0x50) = 0;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    goto switchD_0008bad6_caseD_3;
  case 0xc:
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0x121;
    iVar3 = DAT_0008c070 + 0x8bdc8;
    iVar1 = DAT_0008c06c + 0x8bdcc;
LAB_0008bebe:
    __android_log_print(3,iVar1,iVar3,"t_func3ABefore",uVar6,uVar2);
    iVar1 = 0;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 1;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x84) = 0;
    goto LAB_0008bef4;
  }
  *(undefined4 *)(this + 0x84) = 4;
  iVar1 = *(int *)(this + 0x50) + -1;
LAB_0008bef4:
  *(int *)(this + 0x50) = iVar1;
switchD_0008bad6_caseD_3:
  if (0 < *(int *)(this + 0x20)) {
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  return 1;
}


