/* Function: t_func3AAfter   @   0007c8d4 */
/* Signature: undefined __thiscall t_func3AAfter(ExynosCameraActivitySpecialCapture * this, void * param_1) */

/* android::ExynosCameraActivitySpecialCapture::t_func3AAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::t_func3AAfter
          (ExynosCameraActivitySpecialCapture *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if ((iVar1 != 0) && (*(int *)(this + 0x18) == 1)) {
    iVar2 = *(int *)(iVar1 + 0x28b8);
    piVar4 = (int *)(iVar1 + 0x28b8);
    if (iVar2 == 2) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x28) = uVar3;
      __android_log_print(3,DAT_0007ca00 + 0x7c922,"DEBUG(%s[%d]):m_hdrStartFcount[0] (%d / %d)",
                          "t_func3AAfter",0x135,uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar4;
    }
    if (iVar2 == 3) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      this[0x60] = (ExynosCameraActivitySpecialCapture)0x1;
      *(undefined4 *)(this + 0x2c) = uVar3;
      __android_log_print(3,DAT_0007ca40 + 0x7c950,"DEBUG(%s[%d]):m_hdrStartFcount[1] (%d / %d)",
                          "t_func3AAfter",0x13c,uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar4;
    }
    if (iVar2 == 4) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x30) = uVar3;
      __android_log_print(3,DAT_0007ca70 + 0x7c976,DAT_0007ca74 + 0x7c978,"t_func3AAfter",0x142,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar4;
    }
    if (iVar2 == 0xc) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x34) = uVar3;
      __android_log_print(3,DAT_0007ca78 + 0x7c9a0,DAT_0007ca7c + 0x7c9a2,"t_func3AAfter",0x148,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar4;
    }
    if (iVar2 == 0xd) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x38) = uVar3;
      __android_log_print(3,DAT_0007ca80 + 0x7c9ca,DAT_0007ca84 + 0x7c9cc,"t_func3AAfter",0x14e,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
      iVar2 = *piVar4;
    }
    if (iVar2 == 0xe) {
      uVar3 = *(undefined4 *)(iVar1 + 0x29a0);
      *(undefined4 *)(this + 0x3c) = uVar3;
      __android_log_print(3,DAT_0007ca88 + 0x7c9f4,DAT_0007ca8c + 0x7c9f6,"t_func3AAfter",0x154,
                          uVar3,*(undefined4 *)(iVar1 + 0x29a0));
    }
  }
  return 1;
}


