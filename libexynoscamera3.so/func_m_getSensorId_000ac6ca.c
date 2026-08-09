/* Function: m_getSensorId   @   000ac6ca */
/* Signature: undefined __thiscall m_getSensorId(ExynosCamera3FrameFactory * this, uint param_1, bool param_2) */

/* android::ExynosCamera3FrameFactory::m_getSensorId(unsigned int, bool) */

uint __thiscall
android::ExynosCamera3FrameFactory::m_getSensorId
          (ExynosCamera3FrameFactory *this,uint param_1,bool param_2)

{
  uint uVar1;
  
  uVar1 = getSensorId(*(int *)(this + 4));
  if (param_2) {
    uVar1 = uVar1 | 0x10000000;
  }
  return uVar1;
}


