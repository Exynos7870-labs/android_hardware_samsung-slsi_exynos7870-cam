/* Function: setBufferManager   @   00064958 */
/* Signature: undefined __thiscall setBufferManager(ExynosCameraMCPipe * this, ExynosCameraBufferManager * * param_1) */

/* android::ExynosCameraMCPipe::setBufferManager(android::ExynosCameraBufferManager**) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setBufferManager
          (ExynosCameraMCPipe *this,ExynosCameraBufferManager **param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_000649c0 + 0x6498c,DAT_000649c4 + 0x6498a,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setBufferManager",0x42b);
  iVar1 = 0;
  do {
    *(ExynosCameraBufferManager **)(this + iVar1 * 4 + *(int *)(*(int *)this + -0xc) + 8) =
         param_1[iVar1];
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x19);
  return 0;
}


