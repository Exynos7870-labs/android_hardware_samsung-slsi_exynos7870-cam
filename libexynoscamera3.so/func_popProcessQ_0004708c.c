/* Function: popProcessQ   @   0004708c */
/* Signature: undefined __thiscall popProcessQ(ExynosCameraList<android::ExynosCameraFrame*> * this, ExynosCameraFrame * * param_1) */

/* ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ(android::ExynosCameraFrame**) */

undefined4 __thiscall
ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
          (ExynosCameraList<android::ExynosCameraFrame*> *this,ExynosCameraFrame **param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  puVar1 = (undefined4 *)(*(undefined4 **)(this + 4))[2];
  if (puVar1 == *(undefined4 **)(this + 4)) {
    uVar4 = 0xffffff92;
  }
  else {
    *param_1 = (ExynosCameraFrame *)*puVar1;
    iVar2 = puVar1[1];
    iVar3 = puVar1[2];
    *(int *)(iVar2 + 8) = iVar3;
    *(int *)(iVar3 + 4) = iVar2;
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete(puVar1);
    }
    uVar4 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return uVar4;
}


