/* Function: setCallbacks   @   0008a794 */
/* Signature: undefined __thiscall setCallbacks(ExynosCamera * this, _func_void_int_int_int_void_ptr * param_1, _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr * param_2, _func_void_longlong_int_camera_memory_ptr_uint_void_ptr * param_3, _func_camera_memory_ptr_int_uint_uint_void_ptr * param_4, void * param_5) */

/* android::ExynosCamera::setCallbacks(void (*)(int, int, int, void*), void (*)(int, camera_memory
   const*, unsigned int, camera_frame_metadata*, void*), void (*)(long long, int, camera_memory
   const*, unsigned int, void*), camera_memory* (*)(int, unsigned int, unsigned int, void*), void*)
    */

void __thiscall
android::ExynosCamera::setCallbacks
          (ExynosCamera *this,_func_void_int_int_int_void_ptr *param_1,
          _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *param_2,
          _func_void_longlong_int_camera_memory_ptr_uint_void_ptr *param_3,
          _func_camera_memory_ptr_int_uint_uint_void_ptr *param_4,void *param_5)

{
  ExynosCameraStreamAllocator *this_00;
  ExynosCameraMHBAllocator *this_01;
  uint uVar1;
  
  __android_log_print(4,DAT_0008a820 + 0x8a7bc,DAT_0008a824 + 0x8a7be,*(undefined4 *)(this + 0x68),
                      this + 0x78,"setCallbacks",0x434);
  this_00 = *(ExynosCameraStreamAllocator **)(this + 0x3c);
  *(_func_void_int_int_int_void_ptr **)(this + 0x184) = param_1;
  *(_func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr **)(this + 0x188) =
       param_2;
  *(_func_void_longlong_int_camera_memory_ptr_uint_void_ptr **)(this + 0x18c) = param_3;
  *(_func_camera_memory_ptr_int_uint_uint_void_ptr **)(this + 400) = param_4;
  *(void **)(this + 0x194) = param_5;
  if (this_00 == (ExynosCameraStreamAllocator *)0x0) {
    this_01 = operator_new(8);
    this_00 = (ExynosCameraStreamAllocator *)
              ExynosCameraMHBAllocator::ExynosCameraMHBAllocator(this_01);
    *(ExynosCameraStreamAllocator **)(this + 0x3c) = this_00;
  }
  uVar1 = ExynosCameraStreamAllocator::init(this_00,(camera3_stream *)param_4);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0008a828 + 0x8a804,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]:m_mhbAllocator init failed",
                        *(undefined4 *)(this + 0x68),this + 0x78,"setCallbacks",0x443);
  }
  return;
}


