/* Function: setFrameDoneQ   @   00064c5c */
/* Signature: undefined __thiscall setFrameDoneQ(ExynosCameraMCPipe * this, ExynosCameraList * param_1) */

/* virtual thunk to
   android::ExynosCameraMCPipe::setFrameDoneQ(ExynosCameraList<android::ExynosCameraFrame*>*) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setFrameDoneQ(ExynosCameraMCPipe *this,ExynosCameraList *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)this + -0xe4);
  *(ExynosCameraList **)(this + *(int *)(*(int *)(this + iVar1) + -0xc) + iVar1 + 0x2b4) = param_1;
  this[*(int *)(*(int *)(this + iVar1) + -0xc) + iVar1 + 0xfda] = (ExynosCameraMCPipe)0x1;
  return 0;
}


