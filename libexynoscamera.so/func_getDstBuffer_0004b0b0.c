/* Function: getDstBuffer   @   0004b0b0 */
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
        __android_log_print(6,DAT_0004b124 + 0x4b0f4,"ERR(%s[%d]):Could not get dst buffer, ret(%d)"
                            ,"getDstBuffer",0x177,iVar1);
        return iVar1;
      }
      return 0;
    }
    uVar3 = 0x171;
    iVar1 = DAT_0004b168 + 0x4b10c;
    iVar2 = DAT_0004b16c + 0x4b10e;
    param_3 = param_1;
  }
  else {
    iVar1 = DAT_0004b170 + 0x4b0ca;
    uVar3 = 0x16b;
    iVar2 = DAT_0004b174 + 0x4b0d0;
  }
  __android_log_print(6,iVar1,iVar2,"getDstBuffer",uVar3,param_3);
  return -0x16;
}


