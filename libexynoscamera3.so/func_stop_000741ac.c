/* Function: stop   @   000741ac */
/* Signature: undefined __thiscall stop(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::stop() */

undefined4 __thiscall android::ExynosCameraPipeJpeg::stop(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  
  iVar1 = DAT_00074234 + 0x741c4;
  __android_log_print(3,iVar1,DAT_00074238 + 0x741c6,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007422c,0x49);
  ExynosJpegEncoderForCamera::destroy();
  android::Thread::requestExitAndWait();
  __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): thead exited",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_0007422c,0x50);
  ExynosCameraList<unsigned_int>::release
            (*(ExynosCameraList<unsigned_int> **)(this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  return 0;
}


