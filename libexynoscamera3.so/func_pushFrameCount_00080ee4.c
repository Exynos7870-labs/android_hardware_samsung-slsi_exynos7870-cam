/* Function: pushFrameCount   @   00080ee4 */
/* Signature: undefined __thiscall pushFrameCount(ExynosCameraCallbackSequencer * this, uint param_1) */

/* android::ExynosCameraCallbackSequencer::pushFrameCount(unsigned int) */

uint __thiscall
android::ExynosCameraCallbackSequencer::pushFrameCount
          (ExynosCameraCallbackSequencer *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = m_push(this,0,param_1,this,this + 0xc);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00080f20 + 0x80f14,DAT_00080f24 + 0x80f16,"pushFrameCount",0xa5a,
                        param_1);
  }
  return uVar1;
}


