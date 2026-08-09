/* Function: m_deinit   @   00082f2c */
/* Signature: undefined __thiscall m_deinit(ExynosCameraStreamManager * this) */

/* android::ExynosCameraStreamManager::m_deinit() */

void __thiscall android::ExynosCameraStreamManager::m_deinit(ExynosCameraStreamManager *this)

{
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  *this_00;
  ExynosCameraStreamManager *pEVar1;
  ExynosCameraStreamManager *pEVar2;
  int iVar3;
  ExynosCameraStreamManager *pEVar4;
  int *piVar5;
  
  __android_log_print(3,DAT_00082fc8 + 0x82f4e,DAT_00082fcc + 0x82f48,"m_deinit",0x163,
                      *(undefined4 *)(this + 8));
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  this_00 = (__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0x10);
  pEVar1 = *(ExynosCameraStreamManager **)this_00;
  while (this + 0x14 != pEVar1) {
    piVar5 = *(int **)(pEVar1 + 0x14);
    pEVar2 = *(ExynosCameraStreamManager **)(pEVar1 + 4);
    if (*(ExynosCameraStreamManager **)(pEVar1 + 4) == (ExynosCameraStreamManager *)0x0) {
      pEVar2 = pEVar1 + 8;
      pEVar4 = *(ExynosCameraStreamManager **)pEVar2;
      if (*(ExynosCameraStreamManager **)pEVar4 != pEVar1) {
        do {
          iVar3 = *(int *)pEVar2;
          pEVar2 = (ExynosCameraStreamManager *)(iVar3 + 8);
          pEVar4 = *(ExynosCameraStreamManager **)pEVar2;
        } while (*(int *)pEVar4 != iVar3);
      }
    }
    else {
      do {
        pEVar4 = pEVar2;
        pEVar2 = *(ExynosCameraStreamManager **)pEVar4;
      } while (*(ExynosCameraStreamManager **)pEVar4 != (ExynosCameraStreamManager *)0x0);
    }
    std::
    __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
    ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
             *)this_00);
    pEVar1 = pEVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
    }
  }
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy(this_00,*(__tree_node **)(this + 0x14));
  *(ExynosCameraStreamManager **)(this + 0x10) = this + 0x14;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x1c));
  return;
}


