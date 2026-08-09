/* Function: m_getSensorId   @   00099702 */
/* Signature: undefined __thiscall m_getSensorId(ExynosCameraFrameFactory * this, uint param_1, bool param_2) */

/* android::ExynosCameraFrameFactory::m_getSensorId(unsigned int, bool) */

uint __thiscall
android::ExynosCameraFrameFactory::m_getSensorId
          (ExynosCameraFrameFactory *this,uint param_1,bool param_2)

{
  uint uVar1;
  
  uVar1 = getSensorId(*(int *)(this + 4));
  if (param_2) {
    uVar1 = uVar1 | 0x10000000;
  }
  return uVar1;
}


