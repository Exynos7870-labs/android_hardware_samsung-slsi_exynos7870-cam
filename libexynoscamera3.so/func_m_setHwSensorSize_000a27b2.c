/* Function: m_setHwSensorSize   @   000a27b2 */
/* Signature: undefined __thiscall m_setHwSensorSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_setHwSensorSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_setHwSensorSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x7f84) = param_2;
  *(int *)(this + 0x7f80) = param_1;
  return;
}


