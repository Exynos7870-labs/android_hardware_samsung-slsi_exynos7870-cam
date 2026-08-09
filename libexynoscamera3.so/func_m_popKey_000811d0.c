/* Function: m_popKey   @   000811d0 */
/* Signature: undefined __thiscall m_popKey(ExynosCameraRequestManager * this, uint * param_1, uint param_2) */

/* android::ExynosCameraRequestManager::m_popKey(unsigned int*, unsigned int) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_popKey
          (ExynosCameraRequestManager *this,uint *param_1,uint param_2)

{
  ExynosCameraRequestManager *pEVar1;
  ExynosCameraRequestManager *pEVar2;
  undefined4 uVar3;
  ExynosCameraRequestManager *pEVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfdb0));
  if (*(ExynosCameraRequestManager **)(this + 0xfda8) != (ExynosCameraRequestManager *)0x0) {
    pEVar1 = this + 0xfda8;
    pEVar2 = *(ExynosCameraRequestManager **)(this + 0xfda8);
    do {
      while (param_2 <= *(uint *)(pEVar2 + 0x10)) {
        pEVar4 = *(ExynosCameraRequestManager **)pEVar2;
        pEVar1 = pEVar2;
        pEVar2 = pEVar4;
        if (pEVar4 == (ExynosCameraRequestManager *)0x0) goto LAB_00081212;
      }
      pEVar4 = pEVar2 + 4;
      pEVar2 = *(ExynosCameraRequestManager **)pEVar4;
    } while (*(ExynosCameraRequestManager **)pEVar4 != (ExynosCameraRequestManager *)0x0);
LAB_00081212:
    if ((pEVar1 != this + 0xfda8) && (*(uint *)(pEVar1 + 0x10) <= param_2)) {
      *param_1 = *(uint *)(pEVar1 + 0x14);
      std::
      __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
      ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
               *)(this + 0xfda4));
      uVar3 = 0;
      goto LAB_00081250;
    }
  }
  __android_log_print(6,DAT_0008126c + 0x81238,DAT_00081270 + 0x8123a,*(undefined4 *)(this + 0x148),
                      this + 4,"m_popKey",0x860,param_2);
  uVar3 = 0xffffffda;
LAB_00081250:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfdb0));
  return uVar3;
}


