/* Function: getDstBuffer   @   00043470 */
/* Signature: undefined __thiscall getDstBuffer(ExynosCameraFrame * this, uint param_1, ExynosCameraBuffer * param_2, uint param_3) */

/* android::ExynosCameraFrame::getDstBuffer(unsigned int, android::ExynosCameraBuffer*, unsigned
   int) */

int __thiscall
android::ExynosCameraFrame::getDstBuffer
          (ExynosCameraFrame *this,uint param_1,ExynosCameraBuffer *param_2,uint param_3)

{
  ExynosCameraFrameEntity *this_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 < 0x12) {
    this_00 = (ExynosCameraFrameEntity *)searchEntityByPipeId(this,param_1);
    if (this_00 != (ExynosCameraFrameEntity *)0x0) {
      iVar1 = ExynosCameraFrameEntity::getDstBuf(this_00,param_2,param_3);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000434e4 + 0x434b4,"ERR(%s[%d]):Could not get dst buffer, ret(%d)"
                            ,"getDstBuffer",0x177,iVar1);
        return iVar1;
      }
      return 0;
    }
    uVar3 = 0x171;
    iVar1 = DAT_00043528 + 0x434cc;
    iVar2 = DAT_0004352c + 0x434ce;
    param_3 = param_1;
  }
  else {
    iVar1 = DAT_00043530 + 0x4348a;
    uVar3 = 0x16b;
    iVar2 = DAT_00043534 + 0x43490;
  }
  __android_log_print(6,iVar1,iVar2,"getDstBuffer",uVar3,param_3);
  return -0x16;
}


