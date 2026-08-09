/* Function: ~ExynosCamera3RequestResult   @   0007cfcc */
/* Signature: undefined __thiscall ~ExynosCamera3RequestResult(ExynosCamera3RequestResult * this) */

/* android::ExynosCamera3RequestResult::~ExynosCamera3RequestResult() */

ExynosCamera3RequestResult * __thiscall
android::ExynosCamera3RequestResult::~ExynosCamera3RequestResult(ExynosCamera3RequestResult *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x3c)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  m_deinit(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x5c));
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
             (this + 0x50));
  return this;
}


