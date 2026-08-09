/* Function: getEntityState   @   0004b89c */
/* Signature: undefined __thiscall getEntityState(ExynosCameraFrame * this, uint param_1, entity_state * param_2) */

/* android::ExynosCameraFrame::getEntityState(unsigned int, android::entity_state*) */

undefined4 __thiscall
android::ExynosCameraFrame::getEntityState
          (ExynosCameraFrame *this,uint param_1,entity_state *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8318));
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004b8f0 + 0x4b8d8,DAT_0004b8f4 + 0x4b8da,"getEntityState",0x285,
                        param_1);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x92c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8318));
  return uVar2;
}


