/* Function: popProcessQ   @   000bf618 */
/* Signature: undefined __thiscall popProcessQ(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> * this, ExynosCameraJpegCallbackBuffer * param_1) */

/* ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::popProcessQ(android::ExynosCameraJpegCallbackBuffer*)
    */

undefined4 __thiscall
ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::popProcessQ
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *this,
          ExynosCameraJpegCallbackBuffer *param_1)

{
  int iVar1;
  int iVar2;
  ExynosCameraBuffer *pEVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  pEVar3 = *(ExynosCameraBuffer **)(*(ExynosCameraBuffer **)(this + 4) + 0x7c);
  if (pEVar3 == *(ExynosCameraBuffer **)(this + 4)) {
    uVar4 = 0xffffff92;
  }
  else {
    android::ExynosCameraBuffer::operator=((ExynosCameraBuffer *)param_1,pEVar3);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(pEVar3 + 0x74);
    iVar1 = *(int *)(pEVar3 + 0x78);
    iVar2 = *(int *)(pEVar3 + 0x7c);
    *(int *)(iVar1 + 0x7c) = iVar2;
    *(int *)(iVar2 + 0x78) = iVar1;
    if (pEVar3 != (ExynosCameraBuffer *)0x0) {
      operator_delete(pEVar3);
    }
    uVar4 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  return uVar4;
}


