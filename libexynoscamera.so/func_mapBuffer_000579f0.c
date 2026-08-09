/* Function: mapBuffer   @   000579f0 */
/* Signature: undefined __stdcall mapBuffer(ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNode::mapBuffer(android::ExynosCameraBuffer*, int) */

undefined4 android::ExynosCameraNode::mapBuffer(ExynosCameraBuffer *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    __android_log_print(6,DAT_00057a2c + 0x57a1e,DAT_00057a30 + 0x57a16,
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,DAT_00057a28 + 0x57a12,0x6a9
                       );
    uVar1 = 0xffffffea;
  }
  else {
    m_mBuf(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


