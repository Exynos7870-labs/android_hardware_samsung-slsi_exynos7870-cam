/* Function: getCallbackNeedCSC   @   00097c98 */
/* Signature: undefined __thiscall getCallbackNeedCSC(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getCallbackNeedCSC() */

void __thiscall android::ExynosCamera1Parameters::getCallbackNeedCSC(ExynosCamera1Parameters *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;
  int local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00097d00 + 0x97ca2);
  local_1c = 0;
  local_18 = 0;
  iVar1 = *(int *)(this + 0x7f9c);
  iVar3 = *(int *)(this + 0x7f98);
  iVar2 = *(int *)(this + 0x7fa0);
  (**(code **)(*(int *)this + 0x20))(this,&local_18,&local_1c);
  if (**(int **)(DAT_00097d04 + 0x97cf0) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3 != local_18 || (local_1c != iVar1 || iVar2 != 0x3132564e));
}


