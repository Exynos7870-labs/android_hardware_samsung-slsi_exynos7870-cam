/* Function: t_func3ABeforeHAL3   @   0007b558 */
/* Signature: undefined __thiscall t_func3ABeforeHAL3(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_func3ABeforeHAL3(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_func3ABeforeHAL3
          (ExynosCameraActivityFlash *this,void *param_1)

{
  ExynosCameraActivityFlash EVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar2 = *(int *)((int)param_1 + iVar2 * 4 + 0x48);
  if (iVar2 == 0) {
    __android_log_print(6,DAT_0007baa0 + 0x7b5e4,DAT_0007baa4 + 0x7b5e6,"t_func3ABeforeHAL3",0x91);
    return 0;
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(iVar2 + 0x29a0);
  if (*(int *)(this + 0x110) != *(int *)(this + 0x84)) {
    __android_log_print(3,DAT_0007ba0c + 0x7b5a6,
                        "DEBUG(%s[%d]):m_flashReq=%d, m_flashStatus=%d, m_flashStep=%d",
                        "t_func3ABeforeHAL3",0x9c,*(undefined4 *)(this + 0x90),*(int *)(this + 0x84)
                        ,*(undefined4 *)(this + 0x88));
    *(undefined4 *)(this + 0x110) = *(undefined4 *)(this + 0x84);
  }
  if (*(int *)(this + 0x114) != *(int *)(this + 0x80)) {
    *(int *)(this + 0x114) = *(int *)(this + 0x80);
  }
  if (this[0x94] == (ExynosCameraActivityFlash)0x0) {
    iVar3 = *(int *)(iVar2 + 0x310);
    if (iVar3 == 3) {
      setFlashReq(this,5);
    }
    else if (iVar3 == 2) {
      setFlashReq(this,4);
      if (*(int *)(this + 0x48) != *(int *)(iVar2 + 0x310)) {
        *(undefined4 *)(this + 0x44) = 0x16;
        *(undefined4 *)(this + 0x10c) = 0;
        __android_log_print(3,DAT_0007ba64 + 0x7b646,
                            "DEBUG(%s[%d]): m_waitingFlashStableCount set %d","t_func3ABeforeHAL3",
                            0xb5,0x16);
      }
    }
    else if (iVar3 == 1) {
      setFlashReq(this,0);
    }
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(iVar2 + 0x310);
  }
  else {
    *(undefined4 *)(this + 0x44) = 0;
    *(undefined4 *)(this + 0x48) = 1;
  }
  iVar3 = *(int *)(this + 0x88);
  if ((iVar3 == 7) && (this[0x58] != (ExynosCameraActivityFlash)0x0)) {
    this[0x18] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 3;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    this[0x34] = (ExynosCameraActivityFlash)0x0;
    this[0x58] = (ExynosCameraActivityFlash)0x0;
    this[0x3d] = (ExynosCameraActivityFlash)0x0;
    this[0x28] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x20) = 0xffffffff;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    return 1;
  }
  switch(*(undefined4 *)(this + 0x90)) {
  case 0:
    if (*(int *)(this + 0x44) == 0) {
      this[0x18] = (ExynosCameraActivityFlash)0x0;
      if (*(int *)(this + 0x74) == 7) {
        this[0x1a] = (ExynosCameraActivityFlash)0x1;
      }
      *(undefined4 *)(iVar2 + 0x308) = 0;
      *(undefined4 *)(iVar2 + 0x30c) = 0;
      *(undefined4 *)(iVar2 + 0x310) = 0;
      *(undefined4 *)(iVar2 + 0x298) = 1;
      *(undefined4 *)(iVar2 + 0x300) = 0;
      this[0x34] = (ExynosCameraActivityFlash)0x0;
      this[0x28] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(this + 0x20) = 0xffffffff;
      *(undefined4 *)(this + 0x38) = 0xffffffff;
      *(undefined4 *)(this + 0x88) = 0;
      return 1;
    }
  case 4:
    this[0x18] = (ExynosCameraActivityFlash)0x1;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 6;
    *(undefined4 *)(iVar2 + 0x300) = 0;
LAB_0007b838:
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    return 1;
  case 1:
    switch(*(undefined4 *)(this + 0x80)) {
    case 1:
      this[0x18] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(iVar2 + 0x308) = 0;
      *(undefined4 *)(iVar2 + 0x30c) = 0;
      *(undefined4 *)(iVar2 + 0x310) = 0;
      *(undefined4 *)(iVar2 + 0x298) = 1;
      *(undefined4 *)(iVar2 + 0x300) = 0;
      this[0x34] = (ExynosCameraActivityFlash)0x0;
      this[0x28] = (ExynosCameraActivityFlash)0x0;
      break;
    default:
      goto switchD_0007b696_caseD_3;
    case 3:
    case 10:
      this[0x18] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(iVar2 + 0x308) = 0;
      *(undefined4 *)(iVar2 + 0x30c) = 0;
      *(undefined4 *)(iVar2 + 0x310) = 0;
      *(undefined4 *)(iVar2 + 0x298) = 1;
      *(undefined4 *)(iVar2 + 0x300) = 0;
      this[0x5a] = (ExynosCameraActivityFlash)0x0;
      this[0x28] = (ExynosCameraActivityFlash)0x0;
      this[0x34] = (ExynosCameraActivityFlash)0x0;
      this[0x3d] = (ExynosCameraActivityFlash)0x0;
      break;
    case 5:
    case 0xb:
      this[0x18] = (ExynosCameraActivityFlash)0x1;
      switch(*(undefined4 *)(this + 0x84)) {
      case 0:
      case 2:
        goto switchD_0007b728_caseD_0;
      default:
        goto switchD_0007b696_caseD_3;
      case 3:
        goto switchD_0007b728_caseD_3;
      case 4:
        goto switchD_0007b728_caseD_4;
      case 5:
        uVar5 = 4;
        *(undefined4 *)(iVar2 + 0x25c) = 2;
        *(undefined4 *)(iVar2 + 0x218) = 2;
        *(undefined4 *)(iVar2 + 0x308) = 0;
        *(undefined4 *)(iVar2 + 0x30c) = 0;
        goto LAB_0007b9be;
      case 6:
        goto switchD_0007b728_caseD_6;
      case 8:
        goto switchD_0007b728_caseD_8;
      case 9:
        *(undefined4 *)(this + 0x10c) = 0;
        if (iVar3 != 5) goto switchD_0007b696_caseD_3;
        *(undefined4 *)(iVar2 + 0x308) = 0;
        *(undefined4 *)(iVar2 + 0x30c) = 0;
        *(undefined4 *)(iVar2 + 0x310) = 0;
        *(undefined4 *)(iVar2 + 0x298) = 6;
        *(undefined4 *)(iVar2 + 0x300) = 0;
        iVar2 = *(int *)(this + 0x38);
        *(undefined4 *)(this + 0x50) = 0;
        goto LAB_0007b9f2;
      case 10:
        goto switchD_0007b728_caseD_a;
      case 0xb:
        goto switchD_0007b728_caseD_b;
      case 0xc:
        goto switchD_0007b728_caseD_c;
      }
    }
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    goto LAB_0007b838;
  case 2:
    goto switchD_0007b696_caseD_2;
  default:
    goto switchD_0007b696_caseD_3;
  case 5:
    this[0x18] = (ExynosCameraActivityFlash)0x1;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 7;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x44) = 0;
    return 1;
  }
switchD_0007b728_caseD_0:
  *(undefined4 *)(iVar2 + 0x308) = 0;
  *(undefined4 *)(iVar2 + 0x30c) = 0;
  *(undefined4 *)(iVar2 + 0x310) = 0;
  *(undefined4 *)(iVar2 + 0x298) = 1;
  *(undefined4 *)(iVar2 + 0x300) = 0;
  *(undefined4 *)(this + 0x84) = 3;
  goto switchD_0007b696_caseD_3;
switchD_0007b696_caseD_2:
  this[0x18] = (ExynosCameraActivityFlash)0x1;
  switch(*(undefined4 *)(this + 0x84)) {
  case 0:
  case 2:
    goto switchD_0007b728_caseD_0;
  case 3:
switchD_0007b728_caseD_3:
    if (iVar3 != 3) break;
    *(undefined4 *)(iVar2 + 0x25c) = 2;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 2;
    uVar4 = *(uint *)(iVar2 + 0x240) & 0xfffffffe;
    if (uVar4 != 2) {
      uVar4 = 0;
    }
    *(uint *)(iVar2 + 600) = uVar4;
    goto LAB_0007b896;
  case 4:
switchD_0007b728_caseD_4:
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 4;
    *(undefined4 *)(iVar2 + 0x25c) = 2;
    *(undefined4 *)(iVar2 + 0x300) = 0;
LAB_0007b896:
    *(undefined4 *)(this + 0x84) = 4;
    iVar3 = *(int *)(this + 0x50) + -1;
LAB_0007b8f6:
    *(int *)(this + 0x50) = iVar3;
    break;
  case 5:
    *(undefined4 *)(iVar2 + 0x25c) = 2;
    *(undefined4 *)(iVar2 + 0x218) = 2;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 4;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 5;
    break;
  case 6:
switchD_0007b728_caseD_6:
    EVar1 = this[0x40];
    if (EVar1 != (ExynosCameraActivityFlash)0x0) {
      *(undefined2 *)(this + 0x40) = 0x100;
    }
    *(undefined4 *)(iVar2 + 0x218) = 2;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 4;
    *(uint *)(iVar2 + 600) = (uint)(EVar1 != (ExynosCameraActivityFlash)0x0);
    *(undefined4 *)(iVar2 + 0x25c) = 2;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x84) = 6;
    break;
  case 8:
switchD_0007b728_caseD_8:
    uVar5 = 5;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
LAB_0007b9be:
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = uVar5;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(this + 0x50) = 0;
    iVar2 = -1;
    goto LAB_0007b9fa;
  case 9:
    *(undefined4 *)(this + 0x10c) = 0;
    if (iVar3 != 5) break;
    __android_log_print(3,DAT_0007ba98 + 0x7b966,DAT_0007ba9c + 0x7b960,"t_func3ABeforeHAL3",0x170,
                        *(undefined4 *)(iVar2 + 0x29a0));
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 6;
    iVar2 = *(int *)(this + 0x38);
    *(undefined4 *)(this + 0x50) = 0;
LAB_0007b9f2:
    iVar2 = iVar2 + -1;
    *(undefined4 *)(this + 0x84) = 10;
    goto LAB_0007b9fa;
  case 10:
switchD_0007b728_caseD_a:
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 6;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    iVar2 = *(int *)(this + 0x38);
    *(undefined4 *)(this + 0x50) = 0;
    uVar5 = 10;
    goto LAB_0007b93a;
  case 0xb:
switchD_0007b728_caseD_b:
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 6;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    iVar2 = *(int *)(this + 0x38);
    *(undefined4 *)(this + 0x50) = 0;
    uVar5 = 0xb;
LAB_0007b93a:
    *(undefined4 *)(this + 0x84) = uVar5;
    iVar2 = iVar2 + -1;
LAB_0007b9fa:
    *(int *)(this + 0x38) = iVar2;
    break;
  case 0xc:
switchD_0007b728_caseD_c:
    iVar3 = 0;
    *(undefined4 *)(iVar2 + 0x300) = 0;
    *(undefined4 *)(iVar2 + 0x308) = 0;
    *(undefined4 *)(iVar2 + 0x30c) = 0;
    *(undefined4 *)(iVar2 + 0x310) = 0;
    *(undefined4 *)(iVar2 + 0x298) = 1;
    if (this[0x41] != (ExynosCameraActivityFlash)0x0) {
      this[0x41] = (ExynosCameraActivityFlash)0x0;
      *(undefined4 *)(iVar2 + 600) = 2;
    }
    this[0x3d] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x84) = 0;
    goto LAB_0007b8f6;
  }
switchD_0007b696_caseD_3:
  if (0 < *(int *)(this + 0x20)) {
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  return 1;
}


