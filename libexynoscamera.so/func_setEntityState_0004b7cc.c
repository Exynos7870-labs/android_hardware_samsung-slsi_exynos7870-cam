/* Function: setEntityState   @   0004b7cc */
/* Signature: undefined __thiscall setEntityState(ExynosCameraFrame * this, uint param_1, entity_state param_2) */

/* android::ExynosCameraFrame::setEntityState(unsigned int, android::entity_state) */

undefined4 __thiscall
android::ExynosCameraFrame::setEntityState(ExynosCameraFrame *this,uint param_1,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8318));
  iVar1 = searchEntityByPipeId(this,param_1);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004b854 + 0x4b83c,DAT_0004b858 + 0x4b83e,"setEntityState",0x269,
                        param_1);
    uVar3 = 0xffffffea;
  }
  else {
    if ((param_3 == 5) || (*(int *)(iVar1 + 0x92c) != 4)) {
      if ((param_3 == 4) &&
         (iVar2 = *(int *)(this + 0x2c), *(uint *)(this + 0x2c) = iVar2 + 1U,
         *(uint *)(this + 0x28) <= iVar2 + 1U)) {
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x20));
        *(undefined4 *)(this + 0x1c) = 2;
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x20));
      }
      *(int *)(iVar1 + 0x92c) = param_3;
    }
    uVar3 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8318));
  return uVar3;
}


