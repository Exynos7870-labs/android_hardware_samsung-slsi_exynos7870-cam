/* Function: checkFpsProperty   @   00083400 */
/* Signature: undefined __stdcall checkFpsProperty(void) */

/* android::checkFpsProperty() */

void android::checkFpsProperty(void)

{
  int iVar1;
  char acStack_68 [92];
  int local_c;
  
  local_c = **(int **)(DAT_00083450 + 0x83410);
  property_get("sys.cameramode.cam_fps",acStack_68,&DAT_0008346c);
  iVar1 = atoi(acStack_68);
  __android_log_print(4,DAT_00083470 + 0x83430,"INFO(%s[%d]): set cam_binning property (%d).",
                      "checkFpsProperty",0x39,iVar1);
  iVar1 = **(int **)(DAT_000834b8 + 0x8343e) - local_c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


