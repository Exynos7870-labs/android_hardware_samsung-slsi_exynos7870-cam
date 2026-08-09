/* Function: setBoosting   @   00064fa4 */
/* Signature: undefined __thiscall setBoosting(ExynosCameraMCPipe * this, bool param_1) */

/* android::ExynosCameraMCPipe::setBoosting(bool) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setBoosting(ExynosCameraMCPipe *this,bool param_1)

{
  __android_log_print(3,DAT_00064ff0 + 0x64fd6,DAT_00064ff4 + 0x64fbc,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_00064fec + 0x64fcc,0x4a9);
  this[*(int *)(*(int *)this + -0xc) + 0xfd8] = (ExynosCameraMCPipe)param_1;
  return 0;
}


