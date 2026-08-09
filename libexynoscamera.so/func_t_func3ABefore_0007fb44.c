/* Function: t_func3ABefore   @   0007fb44 */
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
    __android_log_print(6,DAT_000801d0 + 0x7fc44,DAT_000801d4 + 0x7fc46,"t_func3ABefore",0x22);
    return 0;
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(pcVar4 + 0x29a0);
  if (*(int *)(this + 0x110) != *(int *)(this + 0x84)) {
    __android_log_print(3,DAT_00080100 + 0x7fb94,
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
    __android_log_print(5,DAT_00080154 + 0x7fbd6,
                        "WARN(%s[%d]) When Main Flash started, Skip Flash Cancel","t_func3ABefore",
                        0x51);
  }
  if (5 < *(uint *)(this + 0x90)) goto switchD_0007fbea_caseD_3;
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
      goto switchD_0007fbea_caseD_3;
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
        goto switchD_0007fca6_caseD_0;
      default:
        goto switchD_0007fbea_caseD_3;
      case 3:
        goto switchD_0007fca6_caseD_3;
      case 4:
        goto switchD_0007fca6_caseD_4;
      case 5:
        goto switchD_0007fca6_caseD_5;
      case 6:
        goto switchD_0007fca6_caseD_6;
      case 8:
        goto switchD_0007fca6_caseD_8;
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
        if (*(int *)(this + 0x88) != 5) goto switchD_0007fbea_caseD_3;
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1cc;
        iVar3 = DAT_000801ac + 0x800c0;
        iVar1 = DAT_000801a8 + 0x800c4;
        goto LAB_000800c2;
      case 10:
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1dd;
        iVar3 = DAT_000801a4 + 0x7ff8c;
        iVar1 = DAT_000801a0 + 0x7ff90;
        goto LAB_0007ff8e;
      case 0xb:
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1eb;
        iVar3 = DAT_0008019c + 0x7ffb2;
        iVar1 = DAT_00080198 + 0x7ffb6;
        goto LAB_0007ffb4;
      case 0xc:
        uVar2 = *(undefined4 *)pcVar5;
        uVar6 = 0x1f9;
        iVar3 = DAT_00080194 + 0x80000;
        iVar1 = DAT_00080190 + 0x80004;
        goto LAB_00080002;
      }
    }
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    return 1;
  case 2:
    goto switchD_0007fbea_caseD_2;
  default:
    goto switchD_0007fbea_caseD_3;
  case 5:
    this[0x18] = (ExynosCameraActivityFlash)0x1;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 7;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    if (*(int *)(this + 0x88) - 8U < 3) {
      setAeFlashModeForLcdFlash(this,pcVar4,*(int *)(this + 0x88));
      return 1;
    }
    return 1;
  }
switchD_0007fca6_caseD_0:
  *(undefined4 *)(pcVar4 + 0x308) = 0;
  *(undefined4 *)(pcVar4 + 0x30c) = 0;
  *(undefined4 *)(pcVar4 + 0x310) = 0;
  *(undefined4 *)(pcVar4 + 0x298) = 1;
  *(undefined4 *)(pcVar4 + 0x300) = 0;
  *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(this + 0x84) = 3;
  goto switchD_0007fbea_caseD_3;
switchD_0007fbea_caseD_2:
  this[0x18] = (ExynosCameraActivityFlash)0x1;
  switch(*(undefined4 *)(this + 0x84)) {
  case 0:
  case 2:
    goto switchD_0007fca6_caseD_0;
  default:
    goto switchD_0007fbea_caseD_3;
  case 3:
switchD_0007fca6_caseD_3:
    *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    iVar1 = *(int *)(this + 0x88);
    if (iVar1 != 3) {
      if (iVar1 - 8U < 3) {
        setAeFlashModeForLcdFlash(this,pcVar4,iVar1);
      }
      goto switchD_0007fbea_caseD_3;
    }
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
switchD_0007fca6_caseD_4:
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
switchD_0007fca6_caseD_5:
    *(undefined4 *)(pcVar4 + 0x25c) = 2;
    *(undefined4 *)(pcVar4 + 0x218) = 2;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 4;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 5;
    goto switchD_0007fbea_caseD_3;
  case 6:
switchD_0007fca6_caseD_6:
    *(undefined4 *)(pcVar4 + 0x25c) = 2;
    *(undefined4 *)(pcVar4 + 0x218) = 2;
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 4;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 6;
    goto switchD_0007fbea_caseD_3;
  case 8:
switchD_0007fca6_caseD_8:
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
    goto switchD_0007fbea_caseD_3;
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
    if (*(int *)(this + 0x88) != 5) goto switchD_0007fbea_caseD_3;
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0xf3;
    iVar3 = DAT_000801cc + 0x80082;
    iVar1 = DAT_000801c8 + 0x80086;
LAB_000800c2:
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
    goto switchD_0007fbea_caseD_3;
  case 10:
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0x105;
    iVar3 = DAT_000801c4 + 0x7fed0;
    iVar1 = DAT_000801c0 + 0x7fed4;
LAB_0007ff8e:
    __android_log_print(3,iVar1,iVar3,"t_func3ABefore",uVar6,uVar2);
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    uVar2 = 10;
    goto LAB_0007ffc6;
  case 0xb:
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0x113;
    iVar3 = DAT_000801bc + 0x7fee4;
    iVar1 = DAT_000801b8 + 0x7fee8;
LAB_0007ffb4:
    __android_log_print(3,iVar1,iVar3,"t_func3ABefore",uVar6,uVar2);
    *(undefined4 *)(pcVar4 + 0x308) = 0;
    uVar2 = 0xb;
LAB_0007ffc6:
    *(undefined4 *)(pcVar4 + 0x30c) = 0;
    *(undefined4 *)(pcVar4 + 0x310) = 0;
    *(undefined4 *)(pcVar4 + 0x298) = 6;
    *(undefined4 *)(pcVar4 + 0x300) = 0;
    *(undefined4 *)(pcVar4 + 0x21c) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(pcVar4 + 0x260) = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x84) = uVar2;
    *(undefined4 *)(this + 0x50) = 0;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    goto switchD_0007fbea_caseD_3;
  case 0xc:
    uVar2 = *(undefined4 *)pcVar5;
    uVar6 = 0x121;
    iVar3 = DAT_000801b4 + 0x7fef8;
    iVar1 = DAT_000801b0 + 0x7fefc;
LAB_00080002:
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
    goto LAB_00080038;
  }
  *(undefined4 *)(this + 0x84) = 4;
  iVar1 = *(int *)(this + 0x50) + -1;
LAB_00080038:
  *(int *)(this + 0x50) = iVar1;
switchD_0007fbea_caseD_3:
  if (0 < *(int *)(this + 0x20)) {
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  return 1;
}


