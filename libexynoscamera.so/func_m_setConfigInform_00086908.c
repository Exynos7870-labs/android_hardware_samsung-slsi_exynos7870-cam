/* Function: m_setConfigInform   @   00086908 */
/* Signature: undefined __thiscall m_setConfigInform(ExynosCamera * this) */

/* android::ExynosCamera::m_setConfigInform() */

void __thiscall android::ExynosCamera::m_setConfigInform(ExynosCamera *this)

{
  undefined4 uVar1;
  int iVar2;
  ExynosConfigInfo aEStack_f80 [4];
  undefined4 local_f7c;
  undefined4 local_f78;
  undefined4 uStack_f74;
  undefined4 local_f6c;
  undefined4 uStack_f68;
  undefined4 local_f58;
  undefined4 local_f40;
  undefined4 local_f38;
  undefined4 local_c48;
  undefined4 local_c28;
  undefined4 uStack_c24;
  undefined8 local_c00;
  undefined8 uStack_bf8;
  undefined4 local_bf0;
  undefined4 local_bec;
  undefined4 local_be8;
  undefined8 local_be0;
  undefined8 uStack_bd8;
  undefined4 local_bd0;
  undefined4 local_bc4;
  undefined4 local_ba4;
  undefined4 uStack_ba0;
  undefined4 local_b9c;
  undefined4 local_b80;
  undefined4 local_b68;
  undefined4 local_84c;
  undefined4 local_828;
  undefined4 local_824;
  undefined8 local_820;
  undefined8 uStack_818;
  undefined4 local_810;
  undefined4 local_808;
  undefined8 local_804;
  undefined8 uStack_7fc;
  undefined4 local_7ec;
  undefined4 local_7cc;
  undefined4 local_7c8;
  undefined4 local_7c4;
  undefined4 local_7a8;
  undefined4 local_790;
  undefined4 local_474;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined4 local_420;
  undefined4 local_414;
  int local_14;
  
  local_14 = **(int **)(DAT_00086aa8 + 0x8691c);
  __aeabi_memclr8(aEStack_f80,0xf68);
  local_be0 = DAT_00086a58;
  uStack_bd8 = DAT_00086a60;
  local_c00 = DAT_00086a78;
  uStack_bf8 = DAT_00086a80;
  local_bec = 2;
  local_bf0 = 8;
  local_be8 = 0xc;
  local_bd0 = 1;
  local_bc4 = 1;
  local_f78 = 3;
  uStack_f74 = 3;
  local_f40 = 3;
  local_f6c = 0;
  uStack_f68 = 3;
  local_f38 = 3;
  local_f58 = 3;
  local_c48 = 1;
  local_c28 = 1;
  uStack_c24 = 3;
  local_f7c = 3;
  local_804 = DAT_00086a68;
  uStack_7fc = DAT_00086a70;
  local_820 = DAT_00086a88;
  uStack_818 = DAT_00086a90;
  local_430 = DAT_00086a98;
  uStack_428 = DAT_00086aa0;
  local_810 = 0x13;
  local_b9c = 8;
  local_b68 = 8;
  local_b80 = 8;
  local_ba4 = 8;
  uStack_ba0 = 8;
  local_448 = 0xf;
  local_444 = 0xf;
  local_440 = 0x18;
  local_438 = 0x20;
  local_450 = 5;
  local_808 = 5;
  local_7ec = 2;
  local_84c = 3;
  local_43c = 2;
  local_420 = 1;
  local_828 = 5;
  local_414 = 2;
  if (*(int *)(this + 0x6c) == 0) {
    local_828 = 10;
    local_450 = 0xf;
  }
  local_7c8 = 0xc;
  local_7c4 = 0xc;
  local_790 = 0xc;
  local_7a8 = 0xc;
  local_474 = 3;
  local_7cc = 0xc;
  local_824 = local_828;
  local_44c = local_450;
  ExynosCamera1Parameters::setConfig(*(ExynosCamera1Parameters **)(this + 0x2c),aEStack_f80);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xb4))();
  *(undefined4 *)(this + 0xb20) = uVar1;
  iVar2 = **(int **)(DAT_00086aac + 0x86a46) - local_14;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


