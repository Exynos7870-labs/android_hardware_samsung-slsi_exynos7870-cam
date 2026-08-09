/* Function: precreate   @   000618f0 */
/* Signature: undefined __stdcall precreate(int * param_1) */

/* android::ExynosCameraMCPipe::precreate(int*) */

int android::ExynosCameraMCPipe::precreate(int *param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_00061968 + 0x6191c,DAT_0006196c + 0x61906,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"precreate",0x39);
  iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00061970 + 0x61952,DAT_00061974 + 0x6193a,
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"precreate",0x3e,iVar1);
  }
  return iVar1;
}


