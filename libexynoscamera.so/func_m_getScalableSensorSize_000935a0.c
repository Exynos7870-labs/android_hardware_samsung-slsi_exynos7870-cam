/* Function: m_getScalableSensorSize   @   000935a0 */
/* Signature: undefined __thiscall m_getScalableSensorSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::m_getScalableSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_getScalableSensorSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = 0x780;
  *param_2 = 0x438;
  if (*(int *)(this + 0x7f9c) ==
      (int)(*(int *)(this + 0x7f98) * 3 + ((uint)(*(int *)(this + 0x7f98) * 3 >> 0x1f) >> 0x1e)) >>
      2) {
    *param_1 = 0x780;
    *param_2 = 0x5a0;
  }
  return;
}


