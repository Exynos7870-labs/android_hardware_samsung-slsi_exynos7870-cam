/* Function: m_setHwSensorSize   @   00090538 */
/* Signature: undefined __thiscall m_setHwSensorSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_setHwSensorSize(int, int) */

void __thiscall
android::ExynosCamera1Parameters::m_setHwSensorSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  *(int *)(this + 0x800c) = param_2;
  *(int *)(this + 0x8008) = param_1;
  return;
}


