/* Function: waitAeDone   @   0007e1b8 */
/* Signature: undefined __thiscall waitAeDone(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::waitAeDone() */

undefined4 __thiscall
android::ExynosCameraActivityFlash::waitAeDone(ExynosCameraActivityFlash *this)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (this[0x59] != (ExynosCameraActivityFlash)0x0) break;
    if ((*(int *)(this + 0x84) != 4) && (*(int *)(this + 0x88) != 3)) {
      return 1;
    }
    if (*(int *)(this + 0x50) < 1) {
      return 1;
    }
    if (*(int *)(this + 0x84) == 5) {
      return 1;
    }
    usleep(15000);
    uVar1 = uVar1 + 15000;
  } while (uVar1 < 0x2dc6c1);
  __android_log_print(5,DAT_0007e218 + 0x7e208,"DEBUG(%s):waiting too much (%d msec)","waitAeDone",
                      uVar1);
  return 0;
}


