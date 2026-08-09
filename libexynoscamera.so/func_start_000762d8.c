/* Function: start   @   000762d8 */
/* Signature: undefined __thiscall start(ExynosCameraPipeJpeg * this) */

/* virtual thunk to android::ExynosCameraPipeJpeg::start() */

undefined4 __thiscall android::ExynosCameraPipeJpeg::start(ExynosCameraPipeJpeg *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(this + *(int *)(*(int *)this + -0x30)) + -0xc) +
          *(int *)(*(int *)this + -0x30);
  __android_log_print(3,DAT_00076318 + 0x7630c,DAT_0007631c + 0x762fe,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_00076314 + 0x76302,0x41);
  return 0;
}


