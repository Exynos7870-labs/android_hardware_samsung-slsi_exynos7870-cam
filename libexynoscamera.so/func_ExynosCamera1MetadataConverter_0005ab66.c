/* Function: ExynosCamera1MetadataConverter   @   0005ab66 */
/* Signature: undefined __thiscall ExynosCamera1MetadataConverter(ExynosCamera1MetadataConverter * this, int param_1, ExynosCameraParameters * param_2) */

/* android::ExynosCamera1MetadataConverter::ExynosCamera1MetadataConverter(int,
   android::ExynosCameraParameters*) */

void __thiscall
android::ExynosCamera1MetadataConverter::ExynosCamera1MetadataConverter
          (ExynosCamera1MetadataConverter *this,int param_1,ExynosCameraParameters *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0x14)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
  *(ExynosCameraParameters **)(this + 4) = param_2;
  return;
}


