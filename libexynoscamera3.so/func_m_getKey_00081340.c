/* Function: m_getKey   @   00081340 */
/* Signature: undefined __thiscall m_getKey(ExynosCameraRequestManager * this, uint * param_1, uint param_2) */

/* android::ExynosCameraRequestManager::m_getKey(unsigned int*, unsigned int) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_getKey
          (ExynosCameraRequestManager *this,uint *param_1,uint param_2)

{
  ExynosCameraRequestManager *pEVar1;
  ExynosCameraRequestManager *pEVar2;
  ExynosCameraRequestManager *pEVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfdb0));
  if (*(ExynosCameraRequestManager **)(this + 0xfda8) != (ExynosCameraRequestManager *)0x0) {
    pEVar1 = this + 0xfda8;
    pEVar2 = *(ExynosCameraRequestManager **)(this + 0xfda8);
    do {
      while (param_2 <= *(uint *)(pEVar2 + 0x10)) {
        pEVar3 = *(ExynosCameraRequestManager **)pEVar2;
        pEVar1 = pEVar2;
        pEVar2 = pEVar3;
        if (pEVar3 == (ExynosCameraRequestManager *)0x0) goto LAB_0008137a;
      }
      pEVar3 = pEVar2 + 4;
      pEVar2 = *(ExynosCameraRequestManager **)pEVar3;
    } while (*(ExynosCameraRequestManager **)pEVar3 != (ExynosCameraRequestManager *)0x0);
LAB_0008137a:
    if ((pEVar1 != this + 0xfda8) && (*(uint *)(pEVar1 + 0x10) <= param_2)) {
      uVar4 = 0;
      *param_1 = *(uint *)(pEVar1 + 0x14);
      goto LAB_000813b2;
    }
  }
  __android_log_print(6,DAT_000813cc + 0x813a0,DAT_000813d0 + 0x813a2,*(undefined4 *)(this + 0x148),
                      this + 4,"m_getKey",0x84c,param_2);
  uVar4 = 0xffffffda;
LAB_000813b2:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfdb0));
  return uVar4;
}


