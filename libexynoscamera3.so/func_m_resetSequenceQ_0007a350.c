/* Function: m_resetSequenceQ   @   0007a350 */
/* Signature: undefined __thiscall m_resetSequenceQ(ServiceExynosCameraBufferManager * this) */

/* android::ServiceExynosCameraBufferManager::m_resetSequenceQ() */

void __thiscall
android::ServiceExynosCameraBufferManager::m_resetSequenceQ(ServiceExynosCameraBufferManager *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
  List<unsigned_int>::clear((List<unsigned_int> *)(this + 0xfb4));
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0xfbc));
  return;
}


