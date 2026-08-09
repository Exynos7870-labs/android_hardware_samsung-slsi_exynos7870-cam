/* Function: run   @   00049d4e */
/* Signature: undefined __thiscall run(ExynosCameraThread<android::ExynosCamera3> * this, int param_1, uint param_2) */

/* ExynosCameraThread<android::ExynosCamera3>::run(int, unsigned int) */

void __thiscall
ExynosCameraThread<android::ExynosCamera3>::run
          (ExynosCameraThread<android::ExynosCamera3> *this,int param_1,uint param_2)

{
  if (*(int *)(this + 0x34) != param_1) {
    *(int *)(this + 0x34) = param_1;
  }
  (*(code *)(DAT_000b63fc + 0xb6400))(this,*(undefined4 *)(this + 0x28),param_1,param_2);
  return;
}


