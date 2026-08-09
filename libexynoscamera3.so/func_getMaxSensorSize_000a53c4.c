/* Function: getMaxSensorSize   @   000a53c4 */
/* Signature: undefined __thiscall getMaxSensorSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* non-virtual thunk to android::ExynosCamera3Parameters::getMaxSensorSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getMaxSensorSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80ac) + 0x34);
  *param_2 = *(int *)(*(int *)(this + 0x80ac) + 0x38);
  return;
}


