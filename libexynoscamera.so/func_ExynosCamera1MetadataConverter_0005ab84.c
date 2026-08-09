/* Function: ExynosCamera1MetadataConverter   @   0005ab84 */
/* Signature: undefined __thiscall ExynosCamera1MetadataConverter(ExynosCamera1MetadataConverter * this, int param_1, ExynosCameraParameters * param_2) */

/* android::ExynosCamera1MetadataConverter::ExynosCamera1MetadataConverter(int,
   android::ExynosCameraParameters*) */

ExynosCamera1MetadataConverter * __thiscall
android::ExynosCamera1MetadataConverter::ExynosCamera1MetadataConverter
          (ExynosCamera1MetadataConverter *this,int param_1,ExynosCameraParameters *param_2)

{
  int iVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 8));
  iVar1 = *(int *)(DAT_0005aba8 + 0x5ab98);
  *(int *)this = iVar1 + 0x14;
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = iVar1 + 0x38;
  return this;
}


