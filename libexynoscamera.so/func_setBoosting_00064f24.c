/* Function: setBoosting   @   00064f24 */
/* Signature: undefined __thiscall setBoosting(ExynosCameraMCPipe * this, bool param_1) */

/* android::ExynosCameraMCPipe::setBoosting(bool) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setBoosting(ExynosCameraMCPipe *this,bool param_1)

{
  __android_log_print(3,DAT_00064f70 + 0x64f56,DAT_00064f74 + 0x64f3c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00064f6c + 0x64f4c,0x4a9);
  this[*(int *)(*(int *)this + -0xc) + 0xfd8] = (ExynosCameraMCPipe)param_1;
  return 0;
}


