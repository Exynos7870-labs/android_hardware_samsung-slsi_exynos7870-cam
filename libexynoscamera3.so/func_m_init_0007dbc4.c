/* Function: m_init   @   0007dbc4 */
/* Signature: undefined __thiscall m_init(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::m_init() */

undefined4 __thiscall android::ExynosCamera3Request::m_init(ExynosCamera3Request *this)

{
  *(undefined4 *)(this + 0x17a20) = 0;
  this[0xc] = (ExynosCamera3Request)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  android::CameraMetadata::clear();
  __aeabi_memclr(this + 0x20,0x7df0);
  android::CameraMetadata::clear();
  __aeabi_memclr(this + 0x7e20,0x7df0);
  __aeabi_memclr(this + 0xfc10,0x7df0);
  *(undefined4 *)(this + 0x17a1c) = 0;
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0x17a58),*(__tree_node **)(this + 0x17a5c));
  *(ExynosCamera3Request **)(this + 0x17a58) = this + 0x17a5c;
  *(undefined4 *)(this + 0x17a60) = 0;
  *(undefined4 *)(this + 0x17a5c) = 0;
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  ::destroy((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
             *)(this + 0x17a24),*(__tree_node **)(this + 0x17a28));
  *(ExynosCamera3Request **)(this + 0x17a24) = this + 0x17a28;
  *(undefined4 *)(this + 0x17a2c) = 0;
  *(undefined4 *)(this + 0x17a28) = 0;
  *(undefined4 *)(this + 0x17a44) = 0;
  *(undefined4 *)(this + 0x17a40) = 0;
  *(undefined4 *)(this + 0x17a6c) = 0;
  *(undefined4 *)(this + 0x17a34) = 0;
  return 0;
}


