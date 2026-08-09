/* Function: threadLoop   @   00049d06 */
/* Signature: undefined __thiscall threadLoop(ExynosCameraThread<android::ExynosCamera3> * this) */

/* ExynosCameraThread<android::ExynosCamera3>::threadLoop() */

byte __thiscall
ExynosCameraThread<android::ExynosCamera3>::threadLoop
          (ExynosCameraThread<android::ExynosCamera3> *this)

{
  byte bVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(this + 0x2c);
  if ((*(uint *)(this + 0x30) & 1) != 0) {
    pcVar2 = *(code **)(pcVar2 + *(int *)(*(int *)(this + 0x24) + ((int)*(uint *)(this + 0x30) >> 1)
                                         ));
  }
  bVar1 = (*pcVar2)();
  return bVar1 & this[0x38] != (ExynosCameraThread<android::ExynosCamera3>)0x0;
}


