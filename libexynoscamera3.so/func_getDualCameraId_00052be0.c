/* Function: getDualCameraId   @   00052be0 */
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
    iVar1 = DAT_00052c58 + 0x52c00;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_1 = -1;
      *param_2 = -1;
      return;
    }
    uVar3 = 0x6e;
    pcVar2 = "ASSERT(%s[%d]):cameraId_1 == NULL, assert!!!!";
    iVar1 = DAT_00052c14 + 0x52c0c;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert(0,iVar1,pcVar2,"getDualCameraId",uVar3);
}


