/* Function: getCallbackNeedCSC   @   000a92a4 */
/* Signature: undefined __thiscall getCallbackNeedCSC(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getCallbackNeedCSC() */

void __thiscall android::ExynosCamera3Parameters::getCallbackNeedCSC(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c;
  int local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000a930c + 0xa92ae);
  local_1c = 0;
  local_18 = 0;
  iVar1 = *(int *)(this + 0x7f14);
  iVar3 = *(int *)(this + 0x7f10);
  iVar2 = *(int *)(this + 0x7f18);
  (**(code **)(*(int *)this + 0x20))(this,&local_18,&local_1c);
  if (**(int **)(DAT_000a9310 + 0xa92fc) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3 != local_18 || (local_1c != iVar1 || iVar2 != 0x3132564e));
}


