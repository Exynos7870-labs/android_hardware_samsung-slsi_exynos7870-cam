/* Function: checkBinningProperty   @   0008dc8c */
/* Signature: undefined __stdcall checkBinningProperty(void) */

/* android::checkBinningProperty() */

void android::checkBinningProperty(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_68 [92];
  int local_c;
  
  local_c = **(int **)(DAT_0008dcec + 0x8dc9c);
  property_get("sys.cameramode.cam_binning",acStack_68,&DAT_0008dd0c);
  iVar1 = strcmp(acStack_68,"1");
  if (iVar1 == 0) {
    uVar3 = 0x47;
    iVar2 = DAT_0008dd5c + 0x8dccc;
  }
  else {
    iVar2 = DAT_0008dd14 + 0x8dcba;
    uVar3 = 0x4a;
  }
  __android_log_print(4,iVar2,"INFO(%s[%d]): set cam_binning property %d","checkBinningProperty",
                      uVar3,iVar1 == 0);
  iVar1 = **(int **)(DAT_0008dd60 + 0x8dcdc) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


