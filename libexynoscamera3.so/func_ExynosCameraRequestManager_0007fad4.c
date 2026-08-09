/* Function: ExynosCameraRequestManager   @   0007fad4 */
/* Signature: undefined __thiscall ExynosCameraRequestManager(ExynosCameraRequestManager * this, int param_1, ExynosCameraParameters * param_2) */

/* android::ExynosCameraRequestManager::ExynosCameraRequestManager(int,
   android::ExynosCameraParameters*) */

ExynosCameraRequestManager * __thiscall
android::ExynosCameraRequestManager::ExynosCameraRequestManager
          (ExynosCameraRequestManager *this,int param_1,ExynosCameraParameters *param_2)

{
  int iVar1;
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *this_00;
  void *pvVar2;
  ExynosCameraRequestManager *pEVar3;
  int iVar4;
  
  android::RefBase::RefBase((RefBase *)(this + 0xfdb4));
  iVar1 = *(int *)(DAT_0007fce4 + 0x7faf2);
  *(int *)(this + 0xfdb4) = iVar1 + 0x30;
  pEVar3 = this + 0x104;
  *(int *)this = iVar1 + 0xc;
  do {
    *(ExynosCameraRequestManager **)pEVar3 = pEVar3;
    *(ExynosCameraRequestManager **)(pEVar3 + 4) = pEVar3;
    *(undefined4 *)(pEVar3 + 8) = 0;
    pEVar3 = pEVar3 + 0xc;
  } while (pEVar3 != this + 0x11c);
  iVar1 = 0x11c;
  do {
    pthread_mutex_init((pthread_mutex_t *)(this + iVar1),(pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x124);
  iVar1 = 0;
  do {
    iVar4 = iVar1 + 0xc;
    *(ExynosCameraRequestManager **)(this + iVar1 + 0x124) = this + iVar1 + 0x128;
    *(undefined4 *)(this + iVar1 + 0x128) = 0;
    *(undefined4 *)(this + iVar1 + 300) = 0;
    iVar1 = iVar4;
  } while (iVar4 != 0x18);
  iVar1 = 0x13c;
  do {
    pthread_mutex_init((pthread_mutex_t *)(this + iVar1),(pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x144);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x144),(pthread_mutexattr_t *)0x0);
  android::CameraMetadata::CameraMetadata(this + 0x168);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfd68),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfd70),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0xfd78) = 0;
  *(undefined4 *)(this + 0xfd7c) = 0;
  *(ExynosCameraRequestManager **)(this + 0xfd74) = this + 0xfd78;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfd80),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0xfd88) = 0;
  *(undefined4 *)(this + 0xfd8c) = 0;
  *(ExynosCameraRequestManager **)(this + 0xfd84) = this + 0xfd88;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfd90),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfd98),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0xfdac) = 0;
  *(undefined4 *)(this + 0xfda8) = 0;
  *(ExynosCameraRequestManager **)(this + 0xfda4) = this + 0xfda8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfdb0),(pthread_mutexattr_t *)0x0);
  __android_log_print(3,DAT_0007fce8 + 0x7fc04,DAT_0007fcec + 0x7fc0a,*(undefined4 *)(this + 0x148),
                      this + 4,DAT_0007fce8 + 0x7fc04,0x593,param_1);
  *(ExynosCameraParameters **)(this + 0xfd58) = param_2;
  *(undefined4 *)(this + 0xfd5c) = 0;
  *(undefined4 *)(this + 0xfd60) = 0;
  *(undefined4 *)(this + 0xfd64) = 0;
  *(undefined4 *)(this + 0xfd6c) = 0;
  *(int *)(this + 0x148) = param_1;
  __aeabi_memclr(this + 0x178,0x7df0);
  __aeabi_memclr(this + 0x7f68,0x7df0);
  __aeabi_memclr(this + 4,0x100);
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x160) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x164) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x154) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x158) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfd74),*(__tree_node **)(this + 0xfd78));
  *(ExynosCameraRequestManager **)(this + 0xfd74) = this + 0xfd78;
  *(undefined4 *)(this + 0xfd7c) = 0;
  *(undefined4 *)(this + 0xfd78) = 0;
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfd84),*(__tree_node **)(this + 0xfd88));
  *(ExynosCameraRequestManager **)(this + 0xfd84) = this + 0xfd88;
  *(undefined4 *)(this + 0xfd8c) = 0;
  *(undefined4 *)(this + 0xfd88) = 0;
  this_00 = operator_new(0x10);
  *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)this_00 = this_00;
  *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)(this_00 + 4) =
       this_00;
  *(undefined4 *)(this_00 + 8) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this_00 + 0xc),(pthread_mutexattr_t *)0x0);
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear(this_00);
  *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)(this + 0xfd94) =
       this_00;
  pvVar2 = operator_new(0x7df0);
  *(void **)(this + 0xfda0) = pvVar2;
  *(undefined4 *)(this + 0xfd9c) = 0;
  return this;
}


