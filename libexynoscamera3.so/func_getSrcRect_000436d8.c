/* Function: getSrcRect   @   000436d8 */
/* Signature: undefined __thiscall getSrcRect(ExynosCameraFrame * this, uint param_1, ExynosRect * param_2) */

/* android::ExynosCameraFrame::getSrcRect(unsigned int, ExynosRect*) */

undefined4 __thiscall
android::ExynosCameraFrame::getSrcRect(ExynosCameraFrame *this,uint param_1,ExynosRect *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00043734 + 0x43726,DAT_00043738 + 0x43728,"getSrcRect",0x1b1,param_1);
    uVar2 = 0xffffffea;
  }
  else {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x8a0);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 0x8a4);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x8a8);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar1 + 0x8ac);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x8b0);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 0x8b4);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x8b8);
    uVar2 = 0;
  }
  return uVar2;
}


