/* Function: getDstBuf   @   00043538 */
/* Signature: undefined __thiscall getDstBuf(ExynosCameraFrameEntity * this, ExynosCameraBuffer * param_1, uint param_2) */

/* android::ExynosCameraFrameEntity::getDstBuf(android::ExynosCameraBuffer*, unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::getDstBuf
          (ExynosCameraFrameEntity *this,ExynosCameraBuffer *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x12) {
    ExynosCameraBuffer::operator=
              ((ExynosCameraBuffer *)param_1,(ExynosCameraBuffer *)(this + param_2 * 0x74 + 0x78));
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_00043578 + 0x43550,DAT_0004357c + 0x43556,"getDstBuf",0x741,param_2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


