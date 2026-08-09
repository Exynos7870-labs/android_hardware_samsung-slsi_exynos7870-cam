/* Function: m_calibratePosition   @   0008b556 */
/* Signature: undefined __thiscall m_calibratePosition(ExynosCamera * this, int param_1, int param_2, int param_3) */

/* android::ExynosCamera::m_calibratePosition(int, int, int) */

int __thiscall
android::ExynosCamera::m_calibratePosition(ExynosCamera *this,int param_1,int param_2,int param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  fVar1 = (float)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(param_3 * param_2,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(fVar2 / fVar1);
}


