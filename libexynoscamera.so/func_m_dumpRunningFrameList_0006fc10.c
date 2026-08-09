/* Function: m_dumpRunningFrameList   @   0006fc10 */
/* Signature: undefined __thiscall m_dumpRunningFrameList(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_dumpRunningFrameList() */

void __thiscall android::ExynosCameraPipe::m_dumpRunningFrameList(ExynosCameraPipe *this)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraPipe *pEVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  iVar4 = DAT_0006fcd0 + 0x6fc28;
  pEVar6 = this + 0x1ac;
  __android_log_print(4,iVar4,DAT_0006fcd4 + 0x6fc34,*(undefined4 *)(this + 0xfc0),pEVar6,
                      "m_dumpRunningFrameList",0x745);
  uVar1 = *(undefined4 *)(this + 0xfc8);
  uVar9 = 0x746;
  __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_numBuffers : %d",
                      *(undefined4 *)(this + 0xfc0),pEVar6,"m_dumpRunningFrameList",0x746,uVar1);
  if (*(int *)(this + 0xfc8) != 0) {
    uVar7 = 0;
    pcVar8 = (char *)(DAT_0006fd4c + 0x6fc74);
    iVar4 = DAT_0006fd0c + 0x6fc7a;
    do {
      uVar5 = *(undefined4 *)(this + 0xfc0);
      if (*(ExynosCameraGraphicBufferAllocator **)(this + uVar7 * 4 + 0x2b8) ==
          (ExynosCameraGraphicBufferAllocator *)0x0) {
        iVar2 = DAT_0006fd50 + 0x6fca2;
        pcVar3 = pcVar8;
      }
      else {
        uVar9 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          (*(ExynosCameraGraphicBufferAllocator **)(this + uVar7 * 4 + 0x2b8));
        iVar2 = iVar4;
        pcVar3 = "[CAM_ID(%d)][%s]-DEBUG:runningFrameList[%d]: fcount = %d";
      }
      __android_log_print(4,iVar2,pcVar3,uVar5,pEVar6,uVar7,uVar9,uVar1);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(this + 0xfc8));
  }
  return;
}


