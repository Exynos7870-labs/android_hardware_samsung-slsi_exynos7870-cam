/* Function: getDstBuf   @   0004b178 */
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
    __android_log_print(6,DAT_0004b1b8 + 0x4b190,DAT_0004b1bc + 0x4b196,"getDstBuf",0x741,param_2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


