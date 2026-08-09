/* Function: checkBinningProperty   @   000834bc */
/* Signature: undefined __stdcall checkBinningProperty(void) */

/* android::checkBinningProperty() */

void android::checkBinningProperty(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_68 [92];
  int local_c;
  
  local_c = **(int **)(DAT_0008351c + 0x834cc);
  property_get("sys.cameramode.cam_binning",acStack_68,&DAT_0008353c);
  iVar1 = strcmp(acStack_68,"1");
  if (iVar1 == 0) {
    uVar3 = 0x47;
    iVar2 = DAT_0008358c + 0x834fc;
  }
  else {
    iVar2 = DAT_00083544 + 0x834ea;
    uVar3 = 0x4a;
  }
  __android_log_print(4,iVar2,"INFO(%s[%d]): set cam_binning property %d","checkBinningProperty",
                      uVar3,iVar1 == 0);
  iVar1 = **(int **)(DAT_00083590 + 0x8350c) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


