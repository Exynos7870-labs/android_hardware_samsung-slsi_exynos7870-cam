/* Function: getHwBayerCropRegion   @   00094134 */
/* Signature: undefined __thiscall getHwBayerCropRegion(ExynosCamera1Parameters * this, int * param_1, int * param_2, int * param_3, int * param_4) */

/* android::ExynosCamera1Parameters::getHwBayerCropRegion(int*, int*, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getHwBayerCropRegion
          (ExynosCamera1Parameters *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  *param_1 = *(int *)(this + 0x8038);
  *param_2 = *(int *)(this + 0x803c);
  *param_3 = *(int *)(this + 0x8040);
  *param_4 = *(int *)(this + 0x8044);
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x8404));
  return;
}


