/* Function: checkHorizontalViewAngle   @   000976c8 */
/* Signature: undefined __stdcall checkHorizontalViewAngle(void) */

/* android::ExynosCamera1Parameters::checkHorizontalViewAngle() */

void android::ExynosCamera1Parameters::checkHorizontalViewAngle(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(&__DT_SYMTAB[0x4fc].st_info + in_r0);
  if ((*(int *)(iVar2 + 0xc4) * 100) / *(int *)(iVar2 + 200) == 0xb1) {
    puVar1 = (undefined4 *)((int)&__DT_SYMTAB[0x528].st_size + in_r0);
  }
  else {
    puVar1 = (undefined4 *)(iVar2 + *(int *)((int)&__DT_SYMTAB[0x4eb].st_size + in_r0) * 4 + 0xfc);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc294 + 0xcc298))(in_r0 + 400,*(undefined4 *)(DAT_00097708 + 0x97702),*puVar1);
  return;
}


