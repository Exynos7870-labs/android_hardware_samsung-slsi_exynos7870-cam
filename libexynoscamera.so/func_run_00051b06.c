/* Function: run   @   00051b06 */
/* Signature: undefined __thiscall run(ExynosCameraThread<android::ExynosCamera> * this, int param_1, uint param_2) */

/* ExynosCameraThread<android::ExynosCamera>::run(int, unsigned int) */

void __thiscall
ExynosCameraThread<android::ExynosCamera>::run
          (ExynosCameraThread<android::ExynosCamera> *this,int param_1,uint param_2)

{
  if (*(int *)(this + 0x34) != param_1) {
    *(int *)(this + 0x34) = param_1;
  }
  (*(code *)(DAT_000cb8e4 + 0xcb8e8))(this,*(undefined4 *)(this + 0x28),param_1,param_2);
  return;
}


