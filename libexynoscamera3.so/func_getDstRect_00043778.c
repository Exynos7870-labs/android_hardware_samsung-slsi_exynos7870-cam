/* Function: getDstRect   @   00043778 */
/* Signature: undefined __thiscall getDstRect(ExynosCameraFrame * this, uint param_1, ExynosRect * param_2) */

/* android::ExynosCameraFrame::getDstRect(unsigned int, ExynosRect*) */

undefined4 __thiscall
android::ExynosCameraFrame::getDstRect(ExynosCameraFrame *this,uint param_1,ExynosRect *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_000437d4 + 0x437c6,DAT_000437d8 + 0x437c8,"getDstRect",0x1c3,param_1);
    uVar2 = 0xffffffea;
  }
  else {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x8bc);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 0x8c0);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x8c4);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x8c8);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x8cc);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 0x8d0);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x8d4);
    uVar2 = 0;
  }
  return uVar2;
}


