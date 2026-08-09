/* Function: start   @   00074164 */
/* Signature: undefined __thiscall start(ExynosCameraPipeJpeg * this) */

/* virtual thunk to android::ExynosCameraPipeJpeg::start() */

undefined4 __thiscall android::ExynosCameraPipeJpeg::start(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + *(int *)(*(int *)this + -0x30)) + -0xc) +
          *(int *)(*(int *)this + -0x30);
  __android_log_print(3,DAT_000741a4 + 0x74198,DAT_000741a8 + 0x7418a,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_000741a0 + 0x7418e,0x41);
  return 0;
}


