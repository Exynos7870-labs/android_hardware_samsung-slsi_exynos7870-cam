/* Function: ~ExynosCamera3RequestResult   @   0007d09c */
/* Signature: undefined __thiscall ~ExynosCamera3RequestResult(ExynosCamera3RequestResult * this) */

/* android::ExynosCamera3RequestResult::~ExynosCamera3RequestResult() */

void __thiscall
android::ExynosCamera3RequestResult::~ExynosCamera3RequestResult(ExynosCamera3RequestResult *this)

{
  ~ExynosCamera3RequestResult(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x60));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


