/* Function: getMaxVideoSize   @   000919b8 */
/* Signature: undefined __thiscall getMaxVideoSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getMaxVideoSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxVideoSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xbc);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 0xc0);
  return;
}


