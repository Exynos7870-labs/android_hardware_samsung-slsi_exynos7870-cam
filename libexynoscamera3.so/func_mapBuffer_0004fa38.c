/* Function: mapBuffer   @   0004fa38 */
/* Signature: undefined __stdcall mapBuffer(ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNode::mapBuffer(android::ExynosCameraBuffer*, int) */

undefined4 android::ExynosCameraNode::mapBuffer(ExynosCameraBuffer *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    __android_log_print(6,DAT_0004fa74 + 0x4fa66,DAT_0004fa78 + 0x4fa5e,
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,DAT_0004fa70 + 0x4fa5a,0x6a9
                       );
    uVar1 = 0xffffffea;
  }
  else {
    m_mBuf(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


