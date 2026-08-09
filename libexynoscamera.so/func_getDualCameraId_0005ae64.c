/* Function: getDualCameraId   @   0005ae64 */
/* Signature: undefined __stdcall getDualCameraId(int * param_1, int * param_2) */

/* android::getDualCameraId(int*, int*) */

void android::getDualCameraId(int *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    pcVar2 = "ASSERT(%s[%d]):cameraId_0 == NULL, assert!!!!";
    uVar3 = 0x69;
    iVar1 = DAT_0005aedc + 0x5ae84;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_1 = -1;
      *param_2 = -1;
      return;
    }
    uVar3 = 0x6e;
    pcVar2 = "ASSERT(%s[%d]):cameraId_1 == NULL, assert!!!!";
    iVar1 = DAT_0005ae98 + 0x5ae90;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,iVar1,pcVar2,"getDualCameraId",uVar3);
}


