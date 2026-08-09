/* Function: getMaxSensorSize   @   000a53ae */
/* Signature: undefined __thiscall getMaxSensorSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getMaxSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getMaxSensorSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x34);
  *param_2 = *(int *)(*(int *)(this + 0x80b0) + 0x38);
  return;
}


