/* Function: convertRequestToShot   @   00088c78 */
/* Signature: undefined __thiscall convertRequestToShot(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2, int * param_3) */

/* virtual thunk to
   android::ExynosCamera3MetadataConverter::convertRequestToShot(android::CameraMetadata&,
   camera2_shot_ext*, int*) */

void __thiscall
android::ExynosCamera3MetadataConverter::convertRequestToShot
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2,
          int *param_3)

{
  convertRequestToShot(this + *(int *)(*(int *)this + -0x20),param_1,param_2,param_3);
  return;
}


