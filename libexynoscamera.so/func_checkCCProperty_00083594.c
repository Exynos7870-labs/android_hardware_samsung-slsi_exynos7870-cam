/* Function: checkCCProperty   @   00083594 */
/* Signature: undefined __stdcall checkCCProperty(void) */

/* android::checkCCProperty() */

void android::checkCCProperty(void)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_70 [92];
  int local_14;
  
  local_14 = **(int **)(DAT_000835f8 + 0x835a4);
  property_get("system.camera.CC.disable",acStack_70,&DAT_00083618);
  iVar1 = strcmp(acStack_70,"0");
  if (iVar1 == 0) {
    property_get("system.camera.CC.fac.disable",acStack_70,&DAT_00083618);
    iVar1 = strcmp(acStack_70,"1");
    if (iVar1 != 0) {
      uVar2 = 0;
      goto LAB_000835d6;
    }
    property_set("system.camera.CC.fac.disable",&DAT_00083618);
  }
  uVar2 = 1;
LAB_000835d6:
  if (**(int **)(DAT_00083640 + 0x835de) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


