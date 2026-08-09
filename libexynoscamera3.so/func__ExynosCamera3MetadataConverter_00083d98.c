/* Function: ~ExynosCamera3MetadataConverter   @   00083d98 */
/* Signature: undefined __thiscall ~ExynosCamera3MetadataConverter(ExynosCamera3MetadataConverter * this) */

/* android::ExynosCamera3MetadataConverter::~ExynosCamera3MetadataConverter() */

void __thiscall
android::ExynosCamera3MetadataConverter::~ExynosCamera3MetadataConverter
          (ExynosCamera3MetadataConverter *this)

{
  ~ExynosCamera3MetadataConverter(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x9c));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


