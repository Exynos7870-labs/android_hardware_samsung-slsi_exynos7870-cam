/* Function: getPreviewFpsRange   @   000a26da */
/* Signature: undefined __thiscall getPreviewFpsRange(ExynosCamera3Parameters * this, uint * param_1, uint * param_2) */

/* android::ExynosCamera3Parameters::getPreviewFpsRange(unsigned int*, unsigned int*) */

void __thiscall
android::ExynosCamera3Parameters::getPreviewFpsRange
          (ExynosCamera3Parameters *this,uint *param_1,uint *param_2)

{
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x120),param_1,param_2);
  return;
}


