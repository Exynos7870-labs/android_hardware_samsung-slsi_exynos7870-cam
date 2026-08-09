/* Function: setBoosting   @   00064ff8 */
/* Signature: undefined __thiscall setBoosting(ExynosCameraMCPipe * this, bool param_1) */

/* virtual thunk to android::ExynosCameraMCPipe::setBoosting(bool) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setBoosting(ExynosCameraMCPipe *this,bool param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -0xb0);
  iVar1 = *(int *)(*(int *)(this + iVar2) + -0xc) + iVar2;
  __android_log_print(3,DAT_0006504c + 0x65032,DAT_00065050 + 0x65010,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_00065048 + 0x65028,0x4a9);
  this[*(int *)(*(int *)(this + iVar2) + -0xc) + iVar2 + 0xfd8] = (ExynosCameraMCPipe)param_1;
  return 0;
}


