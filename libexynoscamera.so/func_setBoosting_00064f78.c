/* Function: setBoosting   @   00064f78 */
/* Signature: undefined __thiscall setBoosting(ExynosCameraMCPipe * this, bool param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::setBoosting(bool) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setBoosting(ExynosCameraMCPipe *this,bool param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -0xb0);
  iVar1 = *(int *)(*(int *)(this + iVar2) + -0xc) + iVar2;
  __android_log_print(3,DAT_00064fcc + 0x64fb2,DAT_00064fd0 + 0x64f90,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_00064fc8 + 0x64fa8,0x4a9);
  this[*(int *)(*(int *)(this + iVar2) + -0xc) + iVar2 + 0xfd8] = (ExynosCameraMCPipe)param_1;
  return 0;
}


