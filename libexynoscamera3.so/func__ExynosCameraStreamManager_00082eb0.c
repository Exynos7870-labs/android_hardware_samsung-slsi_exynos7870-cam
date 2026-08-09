/* Function: ~ExynosCameraStreamManager   @   00082eb0 */
/* Signature: undefined __thiscall ~ExynosCameraStreamManager(ExynosCameraStreamManager * this) */

/* android::ExynosCameraStreamManager::~ExynosCameraStreamManager() */

void __thiscall
android::ExynosCameraStreamManager::~ExynosCameraStreamManager(ExynosCameraStreamManager *this)

{
  int iVar1;
  
  iVar1 = DAT_00082efc + 0x82ec6;
  *(int *)this = *(int *)(DAT_00082ef8 + 0x82ec0) + 8;
  __android_log_print(3,iVar1,"DEBUG(%s[%d]):","~ExynosCameraStreamManager",0x151);
  m_deinit(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x1c));
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0x10),*(__tree_node **)(this + 0x14));
                    /* WARNING: Could not recover jumptable at 0x000b63d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63dc + 0xb63e0))(this);
  return;
}


