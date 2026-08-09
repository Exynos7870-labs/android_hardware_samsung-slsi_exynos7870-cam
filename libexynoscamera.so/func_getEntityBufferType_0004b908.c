/* Function: getEntityBufferType   @   0004b908 */
/* Signature: undefined __thiscall getEntityBufferType(ExynosCameraFrame * this, uint param_1, entity_buffer_type * param_2) */

/* android::ExynosCameraFrame::getEntityBufferType(unsigned int, android::entity_buffer_type*) */

undefined4 __thiscall
android::ExynosCameraFrame::getEntityBufferType
          (ExynosCameraFrame *this,uint param_1,entity_buffer_type *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8318));
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004b95c + 0x4b944,DAT_0004b960 + 0x4b946,"getEntityBufferType",0x295,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x8dc);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8318));
  return uVar2;
}


