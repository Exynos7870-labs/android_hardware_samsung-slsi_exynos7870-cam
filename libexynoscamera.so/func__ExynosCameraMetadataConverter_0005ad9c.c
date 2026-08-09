/* Function: ~ExynosCameraMetadataConverter   @   0005ad9c */
/* Signature: undefined __thiscall ~ExynosCameraMetadataConverter(ExynosCameraMetadataConverter * this) */

/* virtual thunk to android::ExynosCameraMetadataConverter::~ExynosCameraMetadataConverter() */

void __thiscall
android::ExynosCameraMetadataConverter::~ExynosCameraMetadataConverter
          (ExynosCameraMetadataConverter *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  android::RefBase::~RefBase((RefBase *)(this + iVar1 + 4));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this + iVar1);
  return;
}


