/* Function: stopThreadAndWait   @   0006cbe0 */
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
  __android_log_print(3,DAT_0006cc94 + 0x6cc06,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) IN",
                      *(undefined4 *)(this + 0xfc0),pEVar4,"stopThreadAndWait",0x199);
  if (0 < param_2) {
    iVar3 = 0;
    do {
      iVar1 = android::Thread::isRunning();
      if (iVar1 != 1) {
        uVar2 = 0;
        goto LAB_0006cc5c;
      }
      usleep(param_1 * 1000);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  __android_log_print(6,DAT_0006ccbc + 0x6cc52,DAT_0006ccc0 + 0x6cc48,*(undefined4 *)(this + 0xfc0),
                      pEVar4,"stopThreadAndWait",0x1a6,param_2 * param_1);
  uVar2 = 0xffffff92;
LAB_0006cc5c:
  __android_log_print(3,DAT_0006ccc4 + 0x6cc70,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) OUT",
                      *(undefined4 *)(this + 0xfc0),pEVar4,"stopThreadAndWait",0x1a9);
  return uVar2;
}


