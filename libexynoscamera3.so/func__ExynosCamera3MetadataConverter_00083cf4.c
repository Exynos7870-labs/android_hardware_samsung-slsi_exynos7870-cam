/* Function: ~ExynosCamera3MetadataConverter   @   00083cf4 */
/* Signature: undefined __thiscall ~ExynosCamera3MetadataConverter(ExynosCamera3MetadataConverter * this) */

/* android::ExynosCamera3MetadataConverter::~ExynosCamera3MetadataConverter() */

ExynosCamera3MetadataConverter * __thiscall
android::ExynosCamera3MetadataConverter::~ExynosCamera3MetadataConverter
          (ExynosCamera3MetadataConverter *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x2c)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::CameraMetadata::release();
  android::CameraMetadata::~CameraMetadata(this + 0x20);
  android::CameraMetadata::~CameraMetadata(this + 0x14);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}


