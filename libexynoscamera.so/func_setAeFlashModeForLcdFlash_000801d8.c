/* Function: setAeFlashModeForLcdFlash   @   000801d8 */
/* Signature: undefined __thiscall setAeFlashModeForLcdFlash(ExynosCameraActivityFlash * this, camera2_shot_ext * param_1, int param_2) */

/* android::ExynosCameraActivityFlash::setAeFlashModeForLcdFlash(camera2_shot_ext*, int) */

void __thiscall
android::ExynosCameraActivityFlash::setAeFlashModeForLcdFlash
          (ExynosCameraActivityFlash *this,camera2_shot_ext *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 10) {
    iVar2 = *(int *)(this + 0x90);
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
    *(undefined4 *)(param_1 + 0x300) = 0;
    if (iVar2 == 5) {
      uVar1 = 7;
    }
    *(undefined4 *)(param_1 + 0x298) = uVar1;
    *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x88) = 0;
                    /* WARNING: Could not recover jumptable at 0x000cbf80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_000cbf84 + 0xcbf88))();
    return;
  }
  if (param_2 == 9) {
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0x65;
    uVar1 = 4;
  }
  else {
    if (param_2 != 8) {
      return;
    }
    *(undefined4 *)(param_1 + 0x308) = 0;
    *(undefined4 *)(param_1 + 0x30c) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0x65;
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0x298) = uVar1;
  *(undefined4 *)(param_1 + 0x300) = 0;
  uVar1 = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(param_1 + 0x25c) = 1;
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(undefined4 *)(param_1 + 0x21c) = uVar1;
  return;
}


