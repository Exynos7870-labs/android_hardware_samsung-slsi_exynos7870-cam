/* Function: m_getBufferManager   @   000af964 */
/* Signature: undefined __thiscall m_getBufferManager(ExynosCamera * this, uint param_1, ExynosCameraBufferManager * * param_2, uint param_3) */

/* android::ExynosCamera::m_getBufferManager(unsigned int, android::ExynosCameraBufferManager**,
   unsigned int) */

void __thiscall
android::ExynosCamera::m_getBufferManager
          (ExynosCamera *this,uint param_1,ExynosCameraBufferManager **param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ExynosCamera *local_20 [3];
  int local_14;
  
  local_14 = **(int **)(DAT_000afb58 + 0xaf974);
  local_20[0] = (ExynosCamera *)0x0;
  local_20[1] = (ExynosCamera *)0x0;
  *param_2 = (ExynosCameraBufferManager *)0x0;
  uVar1 = param_1;
  if (param_1 < 200) {
    uVar1 = (param_1 % 100) % 0x1a;
  }
  switch(uVar1) {
  case 0:
  case 2:
    uVar4 = 0;
    local_20[1] = this + 0x314;
    local_20[0] = (ExynosCamera *)0x0;
    goto LAB_000afb32;
  case 1:
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
    if ((iVar3 == 1) && (iVar3 = getCameraId(this), iVar3 == 1)) {
      local_20[0] = this + 0x314;
      local_20[1] = this + 0x324;
      goto LAB_000afb2e;
    }
    local_20[0] = this + 0x318;
    iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    iVar3 = 0x31c;
    if (iVar2 != 0) {
      iVar3 = 0x324;
    }
    local_20[1] = this + iVar3;
    break;
  case 3:
  case 6:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x13:
  case 0x15:
switchD_000af9b6_caseD_3:
    __android_log_print(6,DAT_000afb70 + 0xafaba,"[CAM_ID(%d)][%s]-ERR(%s[%d]): Unknown pipeId(%d)",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_getBufferManager",0xf2e,param_1)
    ;
    local_20[1] = (ExynosCamera *)0x0;
    uVar4 = 0xffffffea;
    local_20[0] = (ExynosCamera *)0x0;
    goto LAB_000afb32;
  case 4:
    local_20[0] = this + 0x31c;
    iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
    iVar3 = 0x328;
    if (iVar2 != 0) {
      iVar3 = 800;
    }
    local_20[1] = this + iVar3;
    break;
  case 5:
  case 0x11:
    uVar4 = 0;
    local_20[1] = this + 0x324;
    local_20[0] = (ExynosCamera *)0x0;
    goto LAB_000afb32;
  case 7:
    local_20[0] = this + 0x31c;
    local_20[1] = this + 0x328;
    goto LAB_000afb2e;
  case 9:
    uVar4 = 0;
    local_20[1] = this + 0x328;
    local_20[0] = (ExynosCamera *)0x0;
    goto LAB_000afb32;
  case 0xe:
    local_20[0] = this + 0x32c;
    local_20[1] = (ExynosCamera *)0x0;
    goto LAB_000afb2e;
  case 0xf:
    local_20[0] = this + 0x318;
    local_20[1] = this + 0x31c;
    goto LAB_000afb2e;
  case 0x12:
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
    if ((iVar3 == 1) && (iVar3 = getCameraId(this), iVar3 == 1)) {
      local_20[0] = this + 0x324;
      local_20[1] = this + 0x328;
    }
    else {
      local_20[0] = this + 0x328;
      local_20[1] = local_20[0];
    }
LAB_000afb2e:
    break;
  case 0x14:
    local_20[0] = this + 0x324;
LAB_000afb06:
    local_20[1] = this + 0x558;
    break;
  case 0x16:
    local_20[0] = this + 0x324;
LAB_000afafa:
    local_20[1] = this + 0x554;
    break;
  default:
    switch(uVar1) {
    case 0xc9:
      local_20[0] = this + 0x314;
      iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
      local_20[1] = this + 0x548;
      if (iVar3 != 0) {
        local_20[1] = this + 0x54c;
      }
      goto LAB_000afb30;
    default:
      goto switchD_000af9b6_caseD_3;
    case 0xcc:
      iVar3 = 0x548;
      break;
    case 0xcd:
    case 0xd5:
      uVar4 = 0;
      local_20[1] = this + 0x54c;
      local_20[0] = (ExynosCamera *)0x0;
      goto LAB_000afb32;
    case 0xcf:
      iVar3 = 0x324;
      break;
    case 0xd7:
      local_20[0] = this + 0x54c;
      goto LAB_000afafa;
    case 0xd8:
      local_20[0] = this + 0x54c;
      goto LAB_000afb06;
    }
    local_20[0] = this + iVar3;
    local_20[1] = this + 0x54c;
  }
LAB_000afb30:
  uVar4 = 0;
LAB_000afb32:
  if (local_20[param_3] != (ExynosCamera *)0x0) {
    *param_2 = *(ExynosCameraBufferManager **)local_20[param_3];
  }
  if (**(int **)(DAT_000afba8 + 0xafb48) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


