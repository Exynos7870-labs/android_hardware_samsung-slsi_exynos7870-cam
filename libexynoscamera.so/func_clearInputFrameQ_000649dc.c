/* Function: clearInputFrameQ   @   000649dc */
/* Signature: undefined __thiscall clearInputFrameQ(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::clearInputFrameQ() */

undefined4 __thiscall android::ExynosCameraMCPipe::clearInputFrameQ(ExynosCameraMCPipe *this)

{
  __android_log_print(3,DAT_00064a38 + 0x64a0a,DAT_00064a3c + 0x64a08,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"clearInputFrameQ",0x435);
  if (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac) !=
      (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release
              (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  }
  return 0;
}


