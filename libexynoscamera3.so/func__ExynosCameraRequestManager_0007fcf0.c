/* Function: ~ExynosCameraRequestManager   @   0007fcf0 */
/* Signature: undefined __thiscall ~ExynosCameraRequestManager(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::~ExynosCameraRequestManager() */

ExynosCameraRequestManager * __thiscall
android::ExynosCameraRequestManager::~ExynosCameraRequestManager(ExynosCameraRequestManager *this)

{
  int iVar1;
  void *pvVar2;
  int *in_r1;
  int iVar3;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  __android_log_print(3,DAT_0007ff00 + 0x7fd20,"[CAM_ID(%d)][%s]-DEBUG(%s[%d])",
                      *(undefined4 *)(this + 0x148),this + 4,"~ExynosCameraRequestManager",0x5ae);
  __aeabi_memclr(this + 0x178,0x7df0);
  __aeabi_memclr(this + 0x7f68,0x7df0);
  iVar1 = 0x53;
  do {
    free(*(void **)(this + iVar1 * 4));
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x5a);
  iVar1 = 0;
  do {
    std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
              ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
               (this + iVar1 + 0x104));
    std::
    __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
    ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
               *)(this + iVar1 + 0x124),*(__tree_node **)(this + iVar1 + 0x128));
    iVar3 = iVar1 + 0xc;
    *(ExynosCameraRequestManager **)(this + iVar1 + 0x124) = this + iVar1 + 0x128;
    *(undefined4 *)(this + iVar1 + 0x128) = 0;
    *(undefined4 *)(this + iVar1 + 300) = 0;
    iVar1 = iVar3;
  } while (iVar3 != 0x18);
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfda4),*(__tree_node **)(this + 0xfda8));
  *(ExynosCameraRequestManager **)(this + 0xfda4) = this + 0xfda8;
  *(undefined4 *)(this + 0xfdac) = 0;
  *(undefined4 *)(this + 0xfda8) = 0;
  if (*(int **)(this + 0xfd5c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xfd5c) + 4))();
    *(undefined4 *)(this + 0xfd5c) = 0;
  }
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
  if (*(ExynosCameraCallbackSequencer **)(this + 0xfd94) != (ExynosCameraCallbackSequencer *)0x0) {
    pvVar2 = (void *)ExynosCameraCallbackSequencer::~ExynosCameraCallbackSequencer
                               (*(ExynosCameraCallbackSequencer **)(this + 0xfd94));
    operator_delete(pvVar2);
    *(undefined4 *)(this + 0xfd94) = 0;
  }
  if (*(void **)(this + 0xfda0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xfda0));
    *(undefined4 *)(this + 0xfda0) = 0;
  }
  *(undefined4 *)(this + 0xfd9c) = 0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfdb0));
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfda4),*(__tree_node **)(this + 0xfda8));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfd98));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfd90));
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfd84),*(__tree_node **)(this + 0xfd88));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfd80));
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfd74),*(__tree_node **)(this + 0xfd78));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfd70));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xfd68));
  android::CameraMetadata::~CameraMetadata(this + 0x168);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x144));
  iVar1 = 0x140;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(this + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != 0x138);
  iVar1 = 0;
  do {
    std::
    __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
    ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
               *)(this + iVar1 + 0x130),*(__tree_node **)(this + iVar1 + 0x134));
    iVar1 = iVar1 + -0xc;
  } while (iVar1 != -0x18);
  iVar1 = 0x120;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(this + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != 0x118);
  iVar1 = 0x110;
  do {
    std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
              ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
               (this + iVar1));
    iVar1 = iVar1 + -0xc;
  } while (iVar1 != 0xf8);
  return this;
}


