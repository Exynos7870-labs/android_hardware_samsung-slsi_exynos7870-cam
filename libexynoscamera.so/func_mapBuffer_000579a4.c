/* Function: mapBuffer   @   000579a4 */
/* Signature: undefined __thiscall mapBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraNode::mapBuffer(android::ExynosCameraBuffer*) */

undefined4 __thiscall
android::ExynosCameraNode::mapBuffer(ExynosCameraNode *this,ExynosCameraBuffer *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (ExynosCameraBuffer *)0x0) {
    __android_log_print(6,DAT_000579e8 + 0x579d8,DAT_000579ec + 0x579d0,
                        *(undefined4 *)(this + 0x214),this + 0x12,DAT_000579e4 + 0x579cc,0x69d);
    uVar1 = 0xffffffea;
  }
  else {
    m_mBuf((ExynosCameraBuffer *)this,(int)param_1);
    uVar1 = 0;
  }
  return uVar1;
}


