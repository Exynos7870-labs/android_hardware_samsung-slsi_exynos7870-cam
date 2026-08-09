/* Function: checkMainCaptureFcount   @   0007b54c */
/* Signature: undefined __thiscall checkMainCaptureFcount(ExynosCameraActivityFlash * this, int param_1) */

/* android::ExynosCameraActivityFlash::checkMainCaptureFcount(int) */

int __thiscall
android::ExynosCameraActivityFlash::checkMainCaptureFcount
          (ExynosCameraActivityFlash *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x2c) - param_1;
  if (iVar1 == 0 || *(int *)(this + 0x2c) < param_1) {
    iVar1 = 0;
  }
  return iVar1;
}


