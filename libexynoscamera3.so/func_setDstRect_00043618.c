/* Function: setDstRect   @   00043618 */
/* Signature: undefined __stdcall setDstRect(uint param_1, ExynosRect param_2) */

/* android::ExynosCameraFrame::setDstRect(unsigned int, ExynosRect) */

undefined4
android::ExynosCameraFrame::setDstRect
          (ExynosCameraFrame *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = searchEntityByPipeId(param_1,param_2);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00043698 + 0x4368a,DAT_0004369c + 0x4368c,"setDstRect",0x195,param_2);
    uVar2 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x934);
    *(undefined4 *)(iVar1 + 0x8bc) = param_3;
    *(undefined4 *)(iVar1 + 0x8c0) = param_4;
    *(undefined4 *)(iVar1 + 0x8c4) = param_5;
    *(undefined4 *)(iVar1 + 0x8c8) = param_6;
    *(undefined4 *)(iVar1 + 0x8cc) = param_7;
    *(undefined4 *)(iVar1 + 0x8d0) = param_8;
    *(undefined4 *)(iVar1 + 0x8d4) = param_9;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x8a0) = param_3;
      *(undefined4 *)(iVar3 + 0x8a4) = param_4;
      *(undefined4 *)(iVar3 + 0x8a8) = param_5;
      *(undefined4 *)(iVar3 + 0x8ac) = param_6;
      *(undefined4 *)(iVar3 + 0x8b0) = param_7;
      *(undefined4 *)(iVar3 + 0x8b4) = param_8;
      *(undefined4 *)(iVar3 + 0x8b8) = param_9;
    }
    uVar2 = 0;
  }
  return uVar2;
}


