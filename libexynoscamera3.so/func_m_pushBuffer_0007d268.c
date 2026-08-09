/* Function: m_pushBuffer   @   0007d268 */
/* Signature: undefined __thiscall m_pushBuffer(ExynosCamera3RequestResult * this, camera3_stream_buffer * param_1, list * param_2, Mutex * param_3) */

/* android::ExynosCamera3RequestResult::m_pushBuffer(camera3_stream_buffer*,
   std::list<camera3_stream_buffer*, std::allocator<camera3_stream_buffer*> >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::m_pushBuffer
          (ExynosCamera3RequestResult *this,camera3_stream_buffer *param_1,list *param_2,
          Mutex *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  puVar1 = operator_new(0x14);
  uVar5 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *puVar1 = *(undefined8 *)param_1;
  puVar1[1] = uVar5;
  *(undefined4 *)(puVar1 + 2) = uVar2;
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  piVar3 = operator_new(0xc);
  iVar4 = *(int *)param_2;
  *piVar3 = iVar4;
  piVar3[1] = (int)param_2;
  piVar3[2] = (int)puVar1;
  *(int **)(iVar4 + 4) = piVar3;
  *(int **)param_2 = piVar3;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return 0;
}


