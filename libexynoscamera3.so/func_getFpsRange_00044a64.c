/* Function: getFpsRange   @   00044a64 */
/* Signature: undefined __thiscall getFpsRange(ExynosCameraFrame * this, uint * param_1, uint * param_2) */

/* android::ExynosCameraFrame::getFpsRange(unsigned int*, unsigned int*) */

void __thiscall
android::ExynosCameraFrame::getFpsRange(ExynosCameraFrame *this,uint *param_1,uint *param_2)

{
  getMetaCtlAeTargetFpsRange((camera2_shot_ext *)(this + 0x38),param_1,param_2);
  return;
}


