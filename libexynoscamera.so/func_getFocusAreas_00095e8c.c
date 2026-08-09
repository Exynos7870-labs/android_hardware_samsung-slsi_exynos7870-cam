/* Function: getFocusAreas   @   00095e8c */
/* Signature: undefined __thiscall getFocusAreas(ExynosCamera1Parameters * this, int * param_1, ExynosRect2 * param_2, int * param_3) */

/* android::ExynosCamera1Parameters::getFocusAreas(int*, ExynosRect2*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getFocusAreas
          (ExynosCamera1Parameters *this,int *param_1,ExynosRect2 *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x80b0);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return;
  }
  getMetaCtlAfRegion((camera2_shot_ext *)(this + 0x1a8),(int *)param_2,(int *)(param_2 + 4),
                     (int *)(param_2 + 8),(int *)(param_2 + 0xc),param_3);
  return;
}


