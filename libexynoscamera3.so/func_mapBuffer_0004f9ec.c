/* Function: mapBuffer   @   0004f9ec */
/* Signature: undefined __thiscall mapBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraNode::mapBuffer(android::ExynosCameraBuffer*) */

undefined4 __thiscall
android::ExynosCameraNode::mapBuffer(ExynosCameraNode *this,ExynosCameraBuffer *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (ExynosCameraBuffer *)0x0) {
    __android_log_print(6,DAT_0004fa30 + 0x4fa20,DAT_0004fa34 + 0x4fa18,
                        *(undefined4 *)(this + 0x214),this + 0x12,DAT_0004fa2c + 0x4fa14,0x69d);
    uVar1 = 0xffffffea;
  }
  else {
    m_mBuf((ExynosCameraBuffer *)this,(int)param_1);
    uVar1 = 0;
  }
  return uVar1;
}


