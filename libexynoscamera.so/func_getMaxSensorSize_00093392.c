/* Function: getMaxSensorSize   @   00093392 */
/* Signature: undefined __thiscall getMaxSensorSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getMaxSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxSensorSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8134) + 0xc4);
  *param_2 = *(int *)(*(int *)(this + 0x8134) + 200);
  return;
}


