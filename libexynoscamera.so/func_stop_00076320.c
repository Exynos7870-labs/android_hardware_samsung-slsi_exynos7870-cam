/* Function: stop   @   00076320 */
/* Signature: undefined __thiscall stop(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::stop() */

undefined4 __thiscall android::ExynosCameraPipeJpeg::stop(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  
  iVar1 = DAT_000763a8 + 0x76338;
  __android_log_print(3,iVar1,DAT_000763ac + 0x7633a,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_000763a0,0x49);
  ExynosJpegEncoderForCamera::destroy();
  android::Thread::requestExitAndWait();
  __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_000763a0,0x50);
  ExynosCameraList<unsigned_int>::release
            (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  return 0;
}


