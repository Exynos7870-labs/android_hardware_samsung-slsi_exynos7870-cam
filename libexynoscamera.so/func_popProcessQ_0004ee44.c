/* Function: popProcessQ   @   0004ee44 */
/* Signature: undefined __thiscall popProcessQ(ExynosCameraList<unsigned_int> * this, uint * param_1) */

/* ExynosCameraList<unsigned int>::popProcessQ(unsigned int*) */

undefined4 __thiscall
ExynosCameraList<unsigned_int>::popProcessQ(ExynosCameraList<unsigned_int> *this,uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  puVar1 = (uint *)(*(uint **)(this + 4))[2];
  if (puVar1 == *(uint **)(this + 4)) {
    uVar4 = 0xffffff92;
  }
  else {
    *param_1 = *puVar1;
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *(uint *)(uVar2 + 8) = uVar3;
    *(uint *)(uVar3 + 4) = uVar2;
    if (puVar1 != (uint *)0x0) {
      operator_delete(puVar1);
    }
    uVar4 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return uVar4;
}


