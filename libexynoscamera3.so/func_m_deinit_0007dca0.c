/* Function: m_deinit   @   0007dca0 */
/* Signature: undefined __thiscall m_deinit(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::m_deinit() */

undefined4 __thiscall android::ExynosCamera3Request::m_deinit(ExynosCamera3Request *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x10);
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar1 + 8));
      pvVar1 = *(void **)(this + 0x10);
    }
    if (*(void **)((int)pvVar1 + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)((int)pvVar1 + 0x10));
      pvVar1 = *(void **)(this + 0x10);
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 8) = 0;
  android::CameraMetadata::operator=(this + 0x14,(camera_metadata *)0x0);
  __aeabi_memclr(this + 0x20,0x7df0);
  android::CameraMetadata::operator=(this + 0x7e10,(camera_metadata *)0x0);
  __aeabi_memclr(this + 0x7e20,0x7df0);
  __aeabi_memclr(this + 0xfc10,0x7df0);
  *(undefined4 *)(this + 0x17a1c) = 0;
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  ::destroy((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
             *)(this + 0x17a24),*(__tree_node **)(this + 0x17a28));
  *(ExynosCamera3Request **)(this + 0x17a24) = this + 0x17a28;
  *(undefined4 *)(this + 0x17a2c) = 0;
  *(undefined4 *)(this + 0x17a28) = 0;
  *(undefined4 *)(this + 0x17a44) = 0;
  *(undefined4 *)(this + 0x17a40) = 0;
  *(undefined4 *)(this + 0x17a34) = 0;
  return 0;
}


