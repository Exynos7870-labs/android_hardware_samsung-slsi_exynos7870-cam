/* Function: ~ExynosCamera3Request   @   0007db68 */
/* Signature: undefined __thiscall ~ExynosCamera3Request(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::~ExynosCamera3Request() */

void __thiscall android::ExynosCamera3Request::~ExynosCamera3Request(ExynosCamera3Request *this)

{
  ~ExynosCamera3Request(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x17a70));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


