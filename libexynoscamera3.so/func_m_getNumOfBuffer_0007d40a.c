/* Function: m_getNumOfBuffer   @   0007d40a */
/* Signature: undefined __thiscall m_getNumOfBuffer(ExynosCamera3RequestResult * this, list * param_1, Mutex * param_2) */

/* android::ExynosCamera3RequestResult::m_getNumOfBuffer(std::list<camera3_stream_buffer*,
   std::allocator<camera3_stream_buffer*> >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::m_getNumOfBuffer
          (ExynosCamera3RequestResult *this,list *param_1,Mutex *param_2)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)param_2);
  uVar1 = *(undefined4 *)(param_1 + 8);
  pthread_mutex_unlock((pthread_mutex_t *)param_2);
  return uVar1;
}


