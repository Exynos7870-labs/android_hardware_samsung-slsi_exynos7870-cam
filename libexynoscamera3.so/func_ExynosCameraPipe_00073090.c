/* Function: ExynosCameraPipe   @   00073090 */
/* Signature: undefined __thiscall ExynosCameraPipe(ExynosCameraPipe * this, int param_1, ExynosCameraParameters * param_2, bool param_3, int * param_4) */

/* android::ExynosCameraPipe::ExynosCameraPipe(int, android::ExynosCameraParameters*, bool, int*) */

ExynosCameraPipe * __thiscall
android::ExynosCameraPipe::ExynosCameraPipe
          (ExynosCameraPipe *this,int param_1,ExynosCameraParameters *param_2,bool param_3,
          int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(DAT_00073124 + 0x730a0);
  *(undefined4 *)(this + 0xfe0) = 0;
  iVar3 = *piVar2;
  *(undefined4 *)(this + 0xfdc) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0xfe4) = 0;
  *(undefined4 *)(this + 0xfe8) = 0;
  *(int *)this = iVar3 + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x1000),(pthread_mutexattr_t *)0x0);
  __aeabi_memclr4(this + 0x10f4,0x4c);
  m_init(this);
  this[0xfd4] = (ExynosCameraPipe)param_3;
  *(uint *)(this + 0xfd0) = (uint)param_3;
  *(int *)(this + 0xfc0) = param_1;
  if (param_4 != (int *)0x0) {
    iVar3 = 0;
    do {
      *(int *)(this + iVar3 * 4 + 0xdc) = param_4[iVar3];
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x19);
  }
  if (param_2 != (ExynosCameraParameters *)0x0) {
    *(ExynosCameraParameters **)(this + 4) = param_2;
    uVar1 = (**(code **)(*(int *)param_2 + 0x160))(param_2);
    *(undefined4 *)(this + 0x6c) = uVar1;
    uVar1 = (**(code **)(**(int **)(this + 4) + 0xb4))(*(int **)(this + 4));
    *(undefined4 *)(this + 0x74) = uVar1;
  }
  return this;
}


