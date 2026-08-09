/* Function: m_getCropRegion   @   000a663c */
/* Signature: undefined __thiscall m_getCropRegion(ExynosCamera3Parameters * this, int * param_1, int * param_2, int * param_3, int * param_4) */

/* android::ExynosCamera3Parameters::m_getCropRegion(int*, int*, int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::m_getCropRegion
          (ExynosCamera3Parameters *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  getMetaCtlCropRegion((camera2_shot_ext *)(this + 0x120),param_1,param_2,param_3,param_4);
  return;
}


