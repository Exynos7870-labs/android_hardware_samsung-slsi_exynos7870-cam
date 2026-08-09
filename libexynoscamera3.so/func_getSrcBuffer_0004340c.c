/* Function: getSrcBuffer   @   0004340c */
/* Signature: undefined __thiscall getSrcBuffer(ExynosCameraFrame * this, uint param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCameraFrame::getSrcBuffer(unsigned int, android::ExynosCameraBuffer*) */

undefined4 __thiscall
android::ExynosCameraFrame::getSrcBuffer
          (ExynosCameraFrame *this,uint param_1,ExynosCameraBuffer *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00043448 + 0x43438,DAT_0004344c + 0x4343a,"getSrcBuffer",0x157,param_1
                       );
    uVar2 = 0xffffffea;
  }
  else {
    ExynosCameraBuffer::operator=((ExynosCameraBuffer *)param_2,(ExynosCameraBuffer *)(iVar1 + 4));
    uVar2 = 0;
  }
  return uVar2;
}


