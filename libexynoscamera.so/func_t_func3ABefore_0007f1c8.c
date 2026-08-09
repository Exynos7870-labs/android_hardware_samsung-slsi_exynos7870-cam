/* Function: t_func3ABefore   @   0007f1c8 */
/* Signature: undefined __thiscall t_func3ABefore(ExynosCameraActivityAutofocus * this, void * param_1) */

/* android::ExynosCameraActivityAutofocus::t_func3ABefore(void*) */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::t_func3ABefore
          (ExynosCameraActivityAutofocus *this,void *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  camera2_shot_ext *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  pcVar5 = *(camera2_shot_ext **)((int)param_1 + iVar1 * 4 + 0x48);
  if (pcVar5 == (camera2_shot_ext *)0x0) {
    __android_log_print(6,DAT_0007f44c + 0x7f22c,DAT_0007f450 + 0x7f22e,"t_func3ABefore",0x21);
    return 0;
  }
  uVar2 = getCurrentState(this);
  *(undefined4 *)(pcVar5 + 0x2b4) = *(undefined4 *)(this + 0x3c);
  switch(*(undefined4 *)(this + 0x38)) {
  case 1:
  case 7:
    *(undefined4 *)(pcVar5 + 0x290) = 0;
    *(undefined4 *)(pcVar5 + 0x240) = 1;
    *(undefined4 *)(pcVar5 + 600) = 0;
    return 1;
  default:
    goto switchD_0007f1f8_caseD_2;
  case 3:
    if (this[0x19] == (ExynosCameraActivityAutofocus)0x0) {
      *(undefined4 *)(pcVar5 + 0x290) = 0;
      *(undefined4 *)(pcVar5 + 0x240) = 1;
      *(undefined4 *)(pcVar5 + 600) = 0;
      iVar1 = *(int *)(this + 0x50);
      if (*(int *)(this + 0x44) == 1) {
        if (3 < iVar1) goto LAB_0007f386;
      }
      else {
        if (iVar1 < 4) {
          iVar1 = iVar1 + 1;
          goto LAB_0007f428;
        }
LAB_0007f386:
        __android_log_print(3,DAT_0007f444 + 0x7f39a,DAT_0007f448 + 0x7f394,"t_func3ABefore",0x50,
                            iVar1);
      }
      *(undefined4 *)(this + 0x38) = 4;
      iVar1 = 0;
LAB_0007f428:
      *(int *)(this + 0x50) = iVar1;
      return 1;
    }
    m_AUTOFOCUS_MODE2AA_AFMODE(this,*(int *)(this + 0x20),pcVar5);
    *(undefined4 *)(pcVar5 + 600) = 2;
    this[0x19] = (ExynosCameraActivityAutofocus)0x0;
    uVar3 = 4;
    goto LAB_0007f41a;
  case 4:
    *(int *)(this + 0x20) = *(int *)(this + 0x1c);
    m_AUTOFOCUS_MODE2AA_AFMODE(this,*(int *)(this + 0x1c),pcVar5);
    if (*(int *)(this + 0x20) == 0x80) {
      uVar6 = *(undefined4 *)(this + 0x24);
      *(undefined4 *)(pcVar5 + 0x244) = uVar6;
      uVar4 = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(pcVar5 + 0x248) = uVar4;
      uVar8 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(pcVar5 + 0x24c) = uVar8;
      uVar7 = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(pcVar5 + 0x250) = uVar7;
      uVar3 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(pcVar5 + 0x254) = uVar3;
    }
    else {
      uVar3 = 1000;
      *(undefined4 *)(pcVar5 + 0x244) = 0;
      *(undefined4 *)(pcVar5 + 0x248) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(pcVar5 + 0x24c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(pcVar5 + 0x250) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(pcVar5 + 0x254) = 1000;
      iVar1 = *(int *)(this + 0x20);
      if ((iVar1 == 1 || iVar1 == 0x40) || (iVar1 == 4)) {
        if (*(int *)(this + 0x5c) == 2) {
          uVar3 = 3;
        }
        else {
          if (*(int *)(this + 0x5c) != 1) {
            uVar3 = 1000;
            goto LAB_0007f3c0;
          }
          uVar3 = 2;
        }
        *(undefined4 *)(pcVar5 + 0x254) = uVar3;
      }
LAB_0007f3c0:
      uVar7 = 0;
      uVar8 = 0;
      uVar4 = 0;
      uVar6 = 0;
    }
    __android_log_print(3,DAT_0007f42c + 0x7f3ee,DAT_0007f430 + 0x7f3f4,"t_func3ABefore",0x8b,
                        *(undefined4 *)(this + 0x20),*(undefined4 *)(pcVar5 + 0x240),
                        *(undefined4 *)(pcVar5 + 0x290),uVar6,uVar4,uVar8,uVar7,uVar3);
    iVar1 = *(int *)(this + 0x20);
    if (((0x1e < iVar1 - 2U) || ((1 << (iVar1 - 2U & 0xff) & 0x40000041U) == 0)) &&
       (iVar1 != 0x100 && iVar1 != 0x40)) {
      uVar3 = 5;
      goto LAB_0007f41a;
    }
    break;
  case 5:
    m_AUTOFOCUS_MODE2AA_AFMODE(this,*(int *)(this + 0x20),pcVar5);
    if (*(int *)(this + 0x20) == 0x80) {
      *(undefined4 *)(pcVar5 + 0x244) = *(undefined4 *)(this + 0x24);
      *(undefined4 *)(pcVar5 + 0x248) = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(pcVar5 + 0x24c) = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(pcVar5 + 0x250) = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(pcVar5 + 0x254) = *(undefined4 *)(this + 0x34);
    }
    if (uVar2 != 1) {
      return 1;
    }
    *(undefined4 *)(this + 0x4c) = 0;
    break;
  case 6:
    m_AUTOFOCUS_MODE2AA_AFMODE(this,*(int *)(this + 0x20),pcVar5);
    iVar1 = *(int *)(this + 0x20);
    if (iVar1 == 0x80) {
      *(undefined4 *)(pcVar5 + 0x244) = *(undefined4 *)(this + 0x24);
      *(undefined4 *)(pcVar5 + 0x248) = *(undefined4 *)(this + 0x28);
      *(undefined4 *)(pcVar5 + 0x24c) = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(pcVar5 + 0x250) = *(undefined4 *)(this + 0x30);
      *(undefined4 *)(pcVar5 + 0x254) = *(undefined4 *)(this + 0x34);
      iVar1 = *(int *)(this + 0x20);
    }
    if (iVar1 == 0x20) {
      return 1;
    }
    if (iVar1 == 0x40 || iVar1 == 0x100) {
      return 1;
    }
    if ((uVar2 | 1) == 3) {
      if ((uVar2 != 3) || (iVar1 = *(int *)(this + 0x4c), 6 < iVar1)) {
        *(undefined4 *)(this + 0x38) = 7;
        iVar1 = 0;
        goto LAB_0007f3a8;
      }
    }
    else {
      iVar1 = *(int *)(this + 0x4c);
    }
    iVar1 = iVar1 + 1;
LAB_0007f3a8:
    *(int *)(this + 0x4c) = iVar1;
    return 1;
  case 8:
    m_AUTOFOCUS_MODE2AA_AFMODE(this,*(int *)(this + 0x20),pcVar5);
    *(undefined4 *)(pcVar5 + 600) = 1;
    goto switchD_0007f1f8_caseD_2;
  }
  uVar3 = 6;
LAB_0007f41a:
  *(undefined4 *)(this + 0x38) = uVar3;
switchD_0007f1f8_caseD_2:
  return 1;
}


