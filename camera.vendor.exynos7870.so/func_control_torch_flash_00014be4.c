/* Function: control_torch_flash   @   00014be4 */
/* Signature: undefined __stdcall control_torch_flash(CAMERA_TORCH_FLASH param_1, bool param_2, int param_3) */

/* android::control_torch_flash(CAMERA_TORCH_FLASH, bool, int) */

void android::control_torch_flash(undefined4 param_1,int param_2,undefined4 param_3)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char acStack_80 [100];
  int local_1c;
  
  piVar3 = *(int **)(DAT_00014d44 + 0x14bf6);
  local_1c = *piVar3;
  __aeabi_memclr4(acStack_80,100);
  switch(param_1) {
  case 0:
    iVar1 = DAT_00014d48 + 0x14c1a;
    break;
  case 1:
    iVar1 = DAT_00014d70 + 0x14c3c;
    break;
  case 2:
    iVar1 = DAT_00014d68 + 0x14c42;
    break;
  case 3:
    iVar1 = DAT_00014d6c + 0x14c48;
    break;
  default:
    __android_log_print(6,DAT_00014d74 + 0x14c2e,DAT_00014d78 + 0x14c30,DAT_00014d7c + 0x14c32,0x22f
                        ,param_1);
    goto LAB_00014d2c;
  }
  snprintf(acStack_80,100,(char *)0x64,iVar1);
  __android_log_print(4,DAT_00014d4c + 0x14c64,DAT_00014d50 + 0x14c66,DAT_00014d54 + 0x14c68,0x234,
                      acStack_80);
  __stream = fopen(acStack_80,(char *)(DAT_00014d58 + 0x14c72));
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_00014d5c + 0x14caa,DAT_00014d60 + 0x14cac,DAT_00014d64 + 0x14cae,0x239
                        ,acStack_80,0);
    goto LAB_00014d2c;
  }
  if (param_2 == 0) {
    iVar1 = DAT_00014d98 + 0x14cc0;
LAB_00014cbe:
    uVar4 = 2;
    uVar2 = 1;
  }
  else {
    switch(param_3) {
    default:
      iVar1 = DAT_00014d94 + 0x14c92;
      goto LAB_00014cbe;
    case 1:
      iVar1 = DAT_00014d80 + 0x14cce;
      break;
    case 2:
      iVar1 = DAT_00014d84 + 0x14cd8;
      break;
    case 3:
      iVar1 = DAT_00014d88 + 0x14ce2;
      break;
    case 4:
      iVar1 = DAT_00014d8c + 0x14cec;
      break;
    case 5:
      iVar1 = DAT_00014d90 + 0x14cf6;
    }
    uVar4 = 5;
    uVar2 = 4;
  }
  __fwrite_chk(iVar1,1,uVar2,__stream,uVar4);
  fflush(__stream);
  iVar1 = fclose(__stream);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00014d9c + 0x14d22,DAT_00014da0 + 0x14d24,DAT_00014da4 + 0x14d26,0x25d
                        ,iVar1);
  }
LAB_00014d2c:
  iVar1 = *piVar3 - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


