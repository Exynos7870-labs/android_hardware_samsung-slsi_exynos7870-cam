/* Function: stopThreadAndWait   @   000628e4 */
/* Signature: undefined __thiscall stopThreadAndWait(ExynosCameraMCPipe * this, int param_1, int param_2) */

/* android::ExynosCameraMCPipe::stopThreadAndWait(int, int) */

undefined4 __thiscall
android::ExynosCameraMCPipe::stopThreadAndWait(ExynosCameraMCPipe *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  __android_log_print(3,DAT_000629c0 + 0x62918,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) IN",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"stopThreadAndWait",0x182);
  if (0 < param_2) {
    iVar3 = 0;
    do {
      iVar1 = android::Thread::isRunning();
      if ((iVar1 == 0) && (iVar1 = android::Thread::isRunning(), iVar1 != 1)) {
        uVar2 = 0;
        goto LAB_0006297c;
      }
      usleep(param_1 * 1000);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  __android_log_print(6,DAT_000629e8 + 0x62970,DAT_000629ec + 0x62972,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"stopThreadAndWait",399,
                      param_2 * param_1);
  uVar2 = 0xffffff92;
LAB_0006297c:
  __android_log_print(3,DAT_000629f0 + 0x629a0,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]) OUT",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"stopThreadAndWait",0x192);
  return uVar2;
}


