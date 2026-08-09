/* Function: t_func3AAfter   @   0007eb50 */
/* Signature: undefined __thiscall t_func3AAfter(ExynosCameraActivitySpecialCapture * this, void * param_1) */

/* android::ExynosCameraActivitySpecialCapture::t_func3AAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::t_func3AAfter
          (ExynosCameraActivitySpecialCapture *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 == 0) {
    return 1;
  }
  if (*(int *)(this + 0x18) == 3) {
    if (*(int *)(this + 0xe4) != 0) {
      return 1;
    }
    if (*(int *)(iVar1 + 0x28b8) != 0x1e && *(int *)(iVar1 + 0x28b8) != 0x14) {
      return 1;
    }
    iVar2 = *(int *)(iVar1 + 0x29a0);
    iVar6 = 2;
    *(int *)(this + 0xe4) = iVar2;
    if (*(int *)(iVar1 + 0x28b8) == 0x1e) {
      iVar6 = 1;
    }
    *(int *)(this + 0xe4) = iVar2 + iVar6;
    if (this[0xe1] != (ExynosCameraActivitySpecialCapture)0x0) {
      pthread_cond_signal((pthread_cond_t *)(this + 0xec));
      __android_log_print(3,DAT_0007ed08 + 0x7ecca,"DEBUG(%s[%d]):shutter callback signal!!!",
                          "t_func3AAfter",0x167);
    }
    if (this[0xe0] == (ExynosCameraActivitySpecialCapture)0x0) {
      *(undefined4 *)(this + 0x18) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
    }
    uVar4 = *(undefined4 *)(this + 0xe4);
    uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
    uVar7 = 0x16e;
    iVar1 = DAT_0007ed48 + 0x7ecfa;
    iVar2 = DAT_0007ed4c + 0x7ecfc;
  }
  else {
    if (*(int *)(this + 0x18) != 1) {
      return 1;
    }
    iVar2 = *(int *)(iVar1 + 0x28b8);
    piVar5 = (int *)(iVar1 + 0x28b8);
    if (iVar2 == 2) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x28) = uVar3;
      __android_log_print(3,DAT_0007ed50 + 0x7eba4,"DEBUG(%s[%d]):m_hdrStartFcount[0] (%d / %d)",
                          "t_func3AAfter",0x135,uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar5;
    }
    if (iVar2 == 3) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      this[0x60] = (ExynosCameraActivitySpecialCapture)0x1;
      *(undefined4 *)(this + 0x2c) = uVar3;
      __android_log_print(3,DAT_0007ed80 + 0x7ebd0,DAT_0007ed84 + 0x7ebd2,"t_func3AAfter",0x13c,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar5;
    }
    if (iVar2 == 4) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x30) = uVar3;
      __android_log_print(3,DAT_0007ed88 + 0x7ebfa,DAT_0007ed8c + 0x7ebfc,"t_func3AAfter",0x142,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar5;
    }
    if (iVar2 == 0xc) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x34) = uVar3;
      __android_log_print(3,DAT_0007ed90 + 0x7ec24,DAT_0007ed94 + 0x7ec26,"t_func3AAfter",0x148,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar5;
    }
    if (iVar2 == 0xd) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x38) = uVar3;
      __android_log_print(3,DAT_0007ed98 + 0x7ec4e,DAT_0007ed9c + 0x7ec50,"t_func3AAfter",0x14e,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar5;
    }
    if (iVar2 != 0xe) {
      return 1;
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x29a0);
    *(undefined4 *)(this + 0x3c) = uVar4;
    uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
    uVar7 = 0x154;
    iVar1 = DAT_0007eda0 + 0x7ec76;
    iVar2 = DAT_0007eda4 + 0x7ec78;
  }
  __android_log_print(3,iVar1,iVar2,"t_func3AAfter",uVar7,uVar4,uVar3);
  return 1;
}


