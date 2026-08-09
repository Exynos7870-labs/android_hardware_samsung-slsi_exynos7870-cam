/* Function: deleteFrameCount   @   00082108 */
/* Signature: undefined __thiscall deleteFrameCount(ExynosCameraCallbackSequencer * this, uint param_1) */

/* android::ExynosCameraCallbackSequencer::deleteFrameCount(unsigned int) */

uint __thiscall
android::ExynosCameraCallbackSequencer::deleteFrameCount
          (ExynosCameraCallbackSequencer *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = m_delete(this,param_1,(list *)this,(Mutex *)(this + 0xc));
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00082140 + 0x82132,DAT_00082144 + 0x82134,"deleteFrameCount",0xa74,
                        param_1);
  }
  return uVar1;
}


