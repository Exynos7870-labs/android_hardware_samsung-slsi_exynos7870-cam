/* Function: setSTRdebugInfo   @   000c8bb0 */
/* Signature: undefined __thiscall setSTRdebugInfo(ExynosCamera1Parameters * this, uchar * param_1, uint param_2) */

/* android::ExynosCamera1Parameters::setSTRdebugInfo(unsigned char*, unsigned int) */

void __thiscall
android::ExynosCamera1Parameters::setSTRdebugInfo
          (ExynosCamera1Parameters *this,uchar *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_1a;
  
  iVar1 = **(int **)(DAT_000c8c1c + 0xc8bc2);
  local_1a = CONCAT11((char)param_2,(char)(param_2 >> 8));
  __aeabi_memclr(*(int *)(this + 0x8138) + 0x19,0x78);
  iVar2 = *(int *)(this + 0x8138);
  *(undefined2 *)(iVar2 + 0x1d) = 0x72;
  *(undefined4 *)(iVar2 + 0x19) = 0x74737373;
  *(undefined2 *)(*(int *)(this + 0x8138) + 0x1e) = local_1a;
  __aeabi_memcpy(*(int *)(this + 0x8138) + 0x20,param_1,param_2);
  if (**(int **)(DAT_000c8c20 + 0xc8c0e) != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


