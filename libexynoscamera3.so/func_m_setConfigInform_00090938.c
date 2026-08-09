/* Function: m_setConfigInform   @   00090938 */
/* Signature: undefined __thiscall m_setConfigInform(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_setConfigInform() */

void __thiscall android::ExynosCamera3::m_setConfigInform(ExynosCamera3 *this)

{
  undefined4 uVar1;
  int iVar2;
  ExynosConfigInfo aEStack_f80 [4];
  undefined4 local_f7c;
  undefined4 local_f78;
  undefined4 local_c00;
  undefined4 local_bfc;
  undefined8 local_bf4;
  undefined8 uStack_bec;
  undefined8 local_be4;
  undefined8 uStack_bdc;
  undefined4 local_bd4;
  undefined4 local_bd0;
  undefined8 local_bc0;
  undefined8 uStack_bb8;
  undefined4 local_bb0;
  undefined4 local_bac;
  undefined4 local_ba8;
  undefined4 local_ba4;
  undefined4 uStack_ba0;
  undefined4 local_84c;
  undefined4 local_828;
  undefined8 local_824;
  undefined8 uStack_81c;
  undefined4 local_814;
  undefined4 local_810;
  undefined8 local_808;
  undefined8 uStack_800;
  undefined8 local_7f8;
  undefined8 uStack_7f0;
  undefined4 local_7d4;
  undefined4 local_7d0;
  undefined4 local_7cc;
  undefined4 local_7c8;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  int local_14;
  
  local_14 = **(int **)(DAT_00090b10 + 0x9094c);
  __aeabi_memclr8(aEStack_f80,0xf68);
  local_bf4 = DAT_00090aa0;
  uStack_bec = DAT_00090aa8;
  local_be4 = DAT_00090b00;
  uStack_bdc = DAT_00090b08;
  local_bc0 = DAT_00090ab0;
  uStack_bb8 = DAT_00090ab8;
  local_bd0 = 1;
  local_bd4 = 10;
  local_bfc = 0x1b;
  local_bb0 = 5;
  local_bac = 6;
  local_ba8 = 9;
  local_c00 = 5;
  local_f78 = 2;
  local_f7c = 0;
  local_824 = DAT_00090af0;
  uStack_81c = DAT_00090af8;
  local_808 = DAT_00090ac0;
  uStack_800 = DAT_00090ac8;
  local_7f8 = DAT_00090ae0;
  uStack_7f0 = DAT_00090ae8;
  local_814 = 2;
  local_810 = 0x13;
  local_7d4 = 10;
  local_7d0 = 0x13;
  local_ba4 = 8;
  uStack_ba0 = 8;
  local_828 = 2;
  if (*(int *)(this + 0x88) == 0) {
    local_828 = 10;
  }
  local_84c = 3;
  local_410 = DAT_00090ad0;
  uStack_408 = DAT_00090ad8;
  local_440 = 0x69;
  local_444 = 0x20;
  local_43c = 2;
  local_42c = 1;
  local_424 = 10;
  local_420 = 1;
  local_44c = 0x11;
  local_438 = 0x20;
  local_434 = 0x20;
  local_428 = 0x20;
  local_430 = 0x20;
  local_400 = 5;
  local_3fc = 0x14;
  local_3f8 = 0x24;
  local_450 = 0xf;
  local_7c8 = 0xc;
  local_7cc = 3;
  ExynosCamera3Parameters::setConfig(*(ExynosCamera3Parameters **)(this + 0xc),aEStack_f80);
  uVar1 = (**(code **)(**(int **)(this + 0xc) + 0xb4))();
  *(undefined4 *)(this + 0x1bc) = uVar1;
  iVar2 = **(int **)(DAT_00090b14 + 0x90a8c) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


