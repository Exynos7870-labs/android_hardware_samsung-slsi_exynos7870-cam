/* Function: printFrameDelayTimer   @   000681fc */
/* Signature: undefined __stdcall printFrameDelayTimer(int param_1, ulonglong param_2) */

/* android::ExynosCameraFrame::printFrameDelayTimer(int, unsigned long long) */

void android::ExynosCameraFrame::printFrameDelayTimer(int param_1,ulonglong param_2)

{
  longlong lVar1;
  int in_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  
  uVar2 = (uint)(param_2 >> 0x20);
  auVar5 = *(undefined1 (*) [16])((int)&__DT_SYMTAB[in_r1 + 0x51b].st_value + param_1);
  auVar5 = VectorSub(auVar5._8_8_,auVar5._0_8_,4,0);
  lVar1 = (auVar5._0_8_ & 0xffffffff) * 1000000;
  uVar3 = (uint)lVar1;
  uVar4 = auVar5._4_4_ * 1000000 + (int)((ulonglong)lVar1 >> 0x20) +
          auVar5._12_4_ + (uint)CARRY4(uVar3,auVar5._8_4_);
  if (uVar2 <= uVar4 && (uint)(uVar3 + auVar5._8_4_ <= (uint)param_2) <= uVar2 - uVar4) {
    __android_log_print(6,DAT_00068270 + 0x68268,
                        "ERR(%s[%d]):[F%d I%d]Too much frame delay! %llu usec(>%llu)",
                        "printFrameDelayTimer",0x1ce,*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


