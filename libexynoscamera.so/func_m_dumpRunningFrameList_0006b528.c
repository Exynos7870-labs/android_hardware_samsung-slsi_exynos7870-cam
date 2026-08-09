/* Function: m_dumpRunningFrameList   @   0006b528 */
/* Signature: undefined __thiscall m_dumpRunningFrameList(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_dumpRunningFrameList() */

void __thiscall android::ExynosCameraMCPipe::m_dumpRunningFrameList(ExynosCameraMCPipe *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  ExynosCameraMCPipe *pEVar7;
  int iVar8;
  uint uVar9;
  
  pEVar7 = this + 0xc;
  __android_log_print(4,DAT_0006b61c + 0x6b55c,DAT_0006b620 + 0x6b55a,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_dumpRunningFrameList",0xe13);
  iVar8 = 0;
  do {
    uVar2 = *(undefined4 *)(this + iVar8 * 4 + 0xd54);
    iVar1 = iVar8;
    __android_log_print(4,DAT_0006b690 + 0x6b596,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):m_numBuffers[%d] : %d",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_dumpRunningFrameList",0xe15,
                        iVar8,uVar2);
    if (*(int *)(this + iVar8 * 4 + 0xd54) != 0) {
      uVar9 = 0;
      do {
        iVar3 = *(int *)(*(int *)this + -0xc);
        uVar6 = *(undefined4 *)(this + iVar3 + 0xfc0);
        if (*(ExynosCameraGraphicBufferAllocator **)(pEVar7 + uVar9 * 4) ==
            (ExynosCameraGraphicBufferAllocator *)0x0) {
          iVar4 = DAT_0006b694 + 0x6b5de;
          pcVar5 = (char *)(DAT_0006b698 + 0x6b5e0);
        }
        else {
          iVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            (*(ExynosCameraGraphicBufferAllocator **)(pEVar7 + uVar9 * 4));
          pcVar5 = "[CAM_ID(%d)][%s]-runningFrameList[%d][%d]: fcount = %d";
          iVar4 = DAT_0006b69c + 0x6b5cc;
        }
        __android_log_print(4,iVar4,pcVar5,uVar6,this + iVar3 + 0x1ac,iVar8,uVar9,iVar1,uVar2);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(this + iVar8 * 4 + 0xd54));
    }
    iVar8 = iVar8 + 1;
    pEVar7 = pEVar7 + 0x80;
  } while (iVar8 != 0x19);
  return;
}


