/* Function: ~ExynosCamera3Request   @   0007da50 */
/* Signature: undefined __thiscall ~ExynosCamera3Request(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::~ExynosCamera3Request() */

ExynosCamera3Request * __thiscall
android::ExynosCamera3Request::~ExynosCamera3Request(ExynosCamera3Request *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xf4)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  (**(code **)(*(int *)this + 0xec))(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x17a64));
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0x17a58),*(__tree_node **)(this + 0x17a5c));
  List<int>::~List((List<int> *)(this + 0x17a50));
  List<int>::~List((List<int> *)(this + 0x17a48));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x17a38));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x17a30));
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  ::destroy((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
             *)(this + 0x17a24),*(__tree_node **)(this + 0x17a28));
  android::CameraMetadata::~CameraMetadata(this + 0x7e10);
  android::CameraMetadata::~CameraMetadata(this + 0x14);
  return this;
}


