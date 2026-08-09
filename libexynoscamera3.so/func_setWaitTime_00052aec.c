/* Function: setWaitTime   @   00052aec */
/* Signature: undefined __stdcall setWaitTime(ulonglong param_1) */

/* android::ExynosCameraFrameSelector::setWaitTime(unsigned long long) */

void android::ExynosCameraFrameSelector::setWaitTime(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  
  *(undefined4 *)((int)param_1 + 0x20) = in_r2;
  *(undefined4 *)((int)param_1 + 0x24) = in_r3;
  return;
}


