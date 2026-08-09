/* Function: m_getSensorId   @   000a6f98 */
/* Signature: undefined __stdcall m_getSensorId(uint param_1, bool param_2) */

/* android::ExynosCameraFrameFactoryVision::m_getSensorId(unsigned int, bool) */

uint android::ExynosCameraFrameFactoryVision::m_getSensorId(uint param_1,bool param_2)

{
  uint uVar1;
  
  uVar1 = getSensorId(*(int *)(param_1 + 4));
  return uVar1 | 0x10000000;
}


