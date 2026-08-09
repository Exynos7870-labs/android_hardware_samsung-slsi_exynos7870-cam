/* Function: allocMulti   @   0007a414 */
/* Signature: undefined __thiscall allocMulti(MHBExynosCameraBufferManager * this) */

/* android::MHBExynosCameraBufferManager::allocMulti() */

void __thiscall
android::MHBExynosCameraBufferManager::allocMulti(MHBExynosCameraBufferManager *this)

{
  *(undefined4 *)(this + 5000) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = 1;
                    /* WARNING: Could not recover jumptable at 0x000cbf40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(GrallocExynosCameraBufferManager::m_getCollectedBuffer + DAT_000cbf44))();
  return;
}


