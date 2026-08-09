/* Function: m_resetSequenceQ   @   000788cc */
/* Signature: undefined __thiscall m_resetSequenceQ(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::m_resetSequenceQ() */

void __thiscall
android::ExynosCameraBufferManager::m_resetSequenceQ(ExynosCameraBufferManager *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ExynosCameraBufferManager *pEVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
  List<unsigned_int>::clear((List<unsigned_int> *)(this + 0xfb4));
  if (0 < *(int *)(this + 0x10)) {
    iVar4 = *(int *)(this + 0xfc4);
    pEVar5 = this + iVar4 * 0x74 + 0x30;
    do {
      iVar3 = *(int *)(this + 0xfb8);
      puVar1 = operator_new(0xc);
      uVar2 = *(undefined4 *)pEVar5;
      iVar4 = iVar4 + 1;
      puVar1[2] = iVar3;
      *puVar1 = uVar2;
      puVar1[1] = *(undefined4 *)(iVar3 + 4);
      *(undefined4 **)(*(int *)(iVar3 + 4) + 8) = puVar1;
      *(undefined4 **)(iVar3 + 4) = puVar1;
      pEVar5 = pEVar5 + 0x74;
    } while (iVar4 < *(int *)(this + 0x10) + *(int *)(this + 0xfc4));
  }
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0xfbc));
  return;
}


