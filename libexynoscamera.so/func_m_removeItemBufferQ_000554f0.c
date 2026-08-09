/* Function: m_removeItemBufferQ   @   000554f0 */
/* Signature: undefined __thiscall m_removeItemBufferQ(ExynosCameraNode * this) */

/* android::ExynosCameraNode::m_removeItemBufferQ() */

void __thiscall android::ExynosCameraNode::m_removeItemBufferQ(ExynosCameraNode *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x34c));
  iVar1 = 0;
  do {
    *(undefined4 *)(this + iVar1 + 0x350) = 0xffffffff;
    iVar1 = iVar1 + 0x74;
  } while (iVar1 != 0xe80);
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0x34c));
  return;
}


