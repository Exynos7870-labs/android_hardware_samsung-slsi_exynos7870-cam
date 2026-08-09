/* Function: getMaxSensorSize   @   00093378 */
/* Signature: undefined __thiscall getMaxSensorSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getMaxSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxSensorSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xc4);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 200);
  return;
}


