/* Function: getHwBayerCropRegion   @   000a5ffe */
/* Signature: undefined __thiscall getHwBayerCropRegion(ExynosCamera3Parameters * this, int * param_1, int * param_2, int * param_3, int * param_4) */

/* non-virtual thunk to android::ExynosCamera3Parameters::getHwBayerCropRegion(int*, int*, int*,
   int*) */

void __thiscall
android::ExynosCamera3Parameters::getHwBayerCropRegion
          (ExynosCamera3Parameters *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8378));
  *param_1 = *(int *)(this + 0x7fac);
  *param_2 = *(int *)(this + 0x7fb0);
  *param_3 = *(int *)(this + 0x7fb4);
  *param_4 = *(int *)(this + 0x7fb8);
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x8378));
  return;
}


