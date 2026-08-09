/* Function: stopThreadAndWait   @   0006cd94 */
/* Signature: undefined __thiscall stopThreadAndWait(ExynosCameraPipe * this, int param_1, int param_2) */

/* android::ExynosCameraPipe::stopThreadAndWait(int, int) */

undefined4 __thiscall
android::ExynosCameraPipe::stopThreadAndWait(ExynosCameraPipe *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosCameraPipe *pEVar4;
  
  pEVar4 = this + 0x1ac;
  __android_log_print(3,DAT_0006ce48 + 0x6cdba,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) IN",
                      *(undefined4 *)(this + 0xfc0),pEVar4,"stopThreadAndWait",0x199);
  if (0 < param_2) {
    iVar3 = 0;
    do {
      iVar1 = android::Thread::isRunning();
      if (iVar1 != 1) {
        uVar2 = 0;
        goto LAB_0006ce10;
      }
      usleep(param_1 * 1000);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  __android_log_print(6,DAT_0006ce70 + 0x6ce06,DAT_0006ce74 + 0x6cdfc,*(undefined4 *)(this + 0xfc0),
                      pEVar4,"stopThreadAndWait",0x1a6,param_2 * param_1);
  uVar2 = 0xffffff92;
LAB_0006ce10:
  __android_log_print(3,DAT_0006ce78 + 0x6ce24,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) OUT",
                      *(undefined4 *)(this + 0xfc0),pEVar4,"stopThreadAndWait",0x1a9);
  return uVar2;
}


