/* Function: checkCCProperty   @   0008dd64 */
/* Signature: undefined __stdcall checkCCProperty(void) */

/* android::checkCCProperty() */

void android::checkCCProperty(void)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_70 [92];
  int local_14;
  
  local_14 = **(int **)(DAT_0008ddc8 + 0x8dd74);
  property_get("system.camera.CC.disable",acStack_70,&DAT_0008dde8);
  iVar1 = strcmp(acStack_70,"0");
  if (iVar1 == 0) {
    property_get("system.camera.CC.fac.disable",acStack_70,&DAT_0008dde8);
    iVar1 = strcmp(acStack_70,"1");
    if (iVar1 != 0) {
      uVar2 = 0;
      goto LAB_0008dda6;
    }
    property_set("system.camera.CC.fac.disable",&DAT_0008dde8);
  }
  uVar2 = 1;
LAB_0008dda6:
  if (**(int **)(DAT_0008de10 + 0x8ddae) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


