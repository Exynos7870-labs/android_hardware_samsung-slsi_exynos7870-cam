/* Function: setWaitTimeOISCapture   @   00080828 */
/* Signature: undefined __stdcall setWaitTimeOISCapture(ulonglong param_1) */

/* android::ExynosCameraFrameSelector::setWaitTimeOISCapture(unsigned long long) */

void android::ExynosCameraFrameSelector::setWaitTimeOISCapture(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  
  *(undefined4 *)((int)param_1 + 0x88) = in_r2;
  *(undefined4 *)((int)param_1 + 0x8c) = in_r3;
  return;
}


