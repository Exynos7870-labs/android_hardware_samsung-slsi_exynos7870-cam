/* Function: deleteAllFrame   @   00051278 */
/* Signature: undefined __thiscall deleteAllFrame(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::deleteAllFrame() */

undefined4 __thiscall
android::ExynosCameraFrameManager::deleteAllFrame(ExynosCameraFrameManager *this)

{
  ExynosCameraFrameManager EVar1;
  ExynosCameraFrameManager *pEVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ExynosCameraFrameManager *pEVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  ExynosCameraFrame *this_00;
  undefined4 uVar10;
  ExynosCameraFrameManager *pEVar11;
  undefined4 uVar12;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x130));
  EVar1 = this[300];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x130));
  if (EVar1 == (ExynosCameraFrameManager)0x0) {
    pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x114));
    iVar3 = *(int *)(this + 0x110);
    if (iVar3 == 0) {
      uVar12 = 0x342;
      iVar3 = 0;
      uVar4 = 3;
      iVar8 = DAT_000513f8 + 0x5131a;
      iVar9 = DAT_000513fc + 0x5131c;
    }
    else {
      uVar12 = 0x345;
      iVar8 = DAT_000513f0 + 0x512fa;
      iVar9 = DAT_000513f4 + 0x512fc;
      uVar4 = 5;
    }
    __android_log_print(uVar4,iVar8,iVar9,*(undefined4 *)(this + 4),this + 8,"deleteAllFrame",uVar12
                        ,iVar3);
    pEVar2 = *(ExynosCameraFrameManager **)(this + 0x108);
    while (this + 0x10c != pEVar2) {
      this_00 = *(ExynosCameraFrame **)(pEVar2 + 0x14);
      uVar10 = *(undefined4 *)(this + 4);
      uVar4 = ExynosCameraFrame::getUniqueKey(this_00);
      uVar12 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                         ((ExynosCameraGraphicBufferAllocator *)this_00);
      uVar5 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)this_00);
      __android_log_print(5,DAT_00051400 + 0x51364,DAT_00051404 + 0x51366,uVar10,this + 8,
                          "deleteAllFrame",0x34c,uVar4,uVar12,uVar5);
      pEVar6 = *(ExynosCameraFrameManager **)(pEVar2 + 4);
      if (*(ExynosCameraFrameManager **)(pEVar2 + 4) == (ExynosCameraFrameManager *)0x0) {
        pEVar6 = pEVar2 + 8;
        pEVar11 = *(ExynosCameraFrameManager **)pEVar6;
        if (*(ExynosCameraFrameManager **)pEVar11 != pEVar2) {
          do {
            iVar3 = *(int *)pEVar6;
            pEVar6 = (ExynosCameraFrameManager *)(iVar3 + 8);
            pEVar11 = *(ExynosCameraFrameManager **)pEVar6;
          } while (*(int *)pEVar11 != iVar3);
        }
      }
      else {
        do {
          pEVar11 = pEVar6;
          pEVar6 = *(ExynosCameraFrameManager **)pEVar11;
        } while (*(ExynosCameraFrameManager **)pEVar11 != (ExynosCameraFrameManager *)0x0);
      }
      std::
      __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
      ::erase((__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
               *)(this + 0x108),pEVar2);
      pEVar2 = pEVar11;
      if (this_00 != (ExynosCameraFrame *)0x0) {
        pvVar7 = (void *)ExynosCameraFrame::~ExynosCameraFrame(this_00);
        operator_delete(pvVar7);
      }
    }
    std::
    __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
    ::destroy((__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
               *)(this + 0x108),*(__tree_node **)(this + 0x10c));
    *(ExynosCameraFrameManager **)(this + 0x108) = this + 0x10c;
    *(undefined4 *)(this + 0x10c) = 0;
    *(undefined4 *)(this + 0x110) = 0;
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x114));
  }
  else {
    __android_log_print(6,DAT_000513e8 + 0x512ba,DAT_000513ec + 0x512bc,*(undefined4 *)(this + 4),
                        this + 8,"deleteAllFrame",0x336);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  return 0;
}


