/* Function: m_forceDone   @   0006a4c4 */
/* Signature: undefined __thiscall m_forceDone(ExynosCameraMCPipe * this, ExynosCameraNode * param_1, uint param_2, int param_3) */

/* virtual thunk to android::ExynosCameraMCPipe::m_forceDone(android::ExynosCameraNode*, unsigned
   int, int) */

void __thiscall
android::ExynosCameraMCPipe::m_forceDone
          (ExynosCameraMCPipe *this,ExynosCameraNode *param_1,uint param_2,int param_3)

{
  m_forceDone(this + *(int *)(*(int *)this + -0x11c),param_1,param_2,param_3);
  return;
}


