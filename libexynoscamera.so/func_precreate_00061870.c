/* Function: precreate   @   00061870 */
/* Signature: undefined __stdcall precreate(int * param_1) */

/* android::ExynosCameraMCPipe::precreate(int*) */

int android::ExynosCameraMCPipe::precreate(int *param_1)

{
  int iVar1;
  
  __android_log_print(3,DAT_000618e8 + 0x6189c,DAT_000618ec + 0x61886,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"precreate",0x39);
  iVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000618f0 + 0x618d2,DAT_000618f4 + 0x618ba,
                        *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                        (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"precreate",0x3e,iVar1);
  }
  return iVar1;
}


