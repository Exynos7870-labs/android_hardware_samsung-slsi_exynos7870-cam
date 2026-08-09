/* Function: ~ExynosCamera1MetadataConverter   @   0005abee */
/* Signature: undefined __thiscall ~ExynosCamera1MetadataConverter(ExynosCamera1MetadataConverter * this) */

/* virtual thunk to android::ExynosCamera1MetadataConverter::~ExynosCamera1MetadataConverter() */

void __thiscall
android::ExynosCamera1MetadataConverter::~ExynosCamera1MetadataConverter
          (ExynosCamera1MetadataConverter *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)this + -0x10);
  android::RefBase::~RefBase((RefBase *)(this + iVar1 + 8));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this + iVar1);
  return;
}


