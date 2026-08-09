/* Function: ~ExynosCameraRequestManager   @   0007ff70 */
/* Signature: undefined __thiscall ~ExynosCameraRequestManager(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::~ExynosCameraRequestManager() */

void __thiscall
android::ExynosCameraRequestManager::~ExynosCameraRequestManager(ExynosCameraRequestManager *this)

{
  ~ExynosCameraRequestManager(this);
  android::RefBase::~RefBase((RefBase *)(this + 0xfdb4));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


