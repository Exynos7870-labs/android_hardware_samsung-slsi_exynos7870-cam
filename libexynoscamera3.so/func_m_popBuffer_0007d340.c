/* Function: m_popBuffer   @   0007d340 */
/* Signature: undefined __thiscall m_popBuffer(ExynosCamera3RequestResult * this, camera3_stream_buffer * param_1, list * param_2, Mutex * param_3) */

/* android::ExynosCamera3RequestResult::m_popBuffer(camera3_stream_buffer*,
   std::list<camera3_stream_buffer*, std::allocator<camera3_stream_buffer*> >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::m_popBuffer
          (ExynosCamera3RequestResult *this,camera3_stream_buffer *param_1,list *param_2,
          Mutex *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  if (*(int *)(param_2 + 8) == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)param_3);
    __android_log_print(6,DAT_0007d3a8 + 0x7d39c,"ERR(%s[%d]):m_popBuffer failed, size(%zu)",
                        "m_popBuffer",0xdc,*(undefined4 *)(param_2 + 8));
    uVar2 = 0xffffffda;
  }
  else {
    piVar1 = *(int **)(param_2 + 4);
    puVar3 = (undefined8 *)piVar1[2];
    *(int *)(*piVar1 + 4) = piVar1[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
    operator_delete(piVar1);
    pthread_mutex_unlock((pthread_mutex_t *)param_3);
    uVar4 = puVar3[1];
    uVar2 = *(undefined4 *)(puVar3 + 2);
    *(undefined8 *)param_1 = *puVar3;
    *(undefined8 *)(param_1 + 8) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}


