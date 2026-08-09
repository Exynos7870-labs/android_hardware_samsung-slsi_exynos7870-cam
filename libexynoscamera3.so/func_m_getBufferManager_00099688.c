/* Function: m_getBufferManager   @   00099688 */
/* Signature: undefined __thiscall m_getBufferManager(ExynosCamera3 * this, uint param_1, ExynosCameraBufferManager * * param_2, uint param_3) */

/* android::ExynosCamera3::m_getBufferManager(unsigned int, android::ExynosCameraBufferManager**,
   unsigned int) */

void __thiscall
android::ExynosCamera3::m_getBufferManager
          (ExynosCamera3 *this,uint param_1,ExynosCameraBufferManager **param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCamera3 *local_20 [3];
  int local_14;
  
  local_14 = **(int **)(DAT_000997ac + 0x9969a);
  local_20[0] = (ExynosCamera3 *)0x0;
  local_20[1] = (ExynosCamera3 *)0x0;
  switch(param_1) {
  case 0:
  case 2:
    uVar2 = 0;
    local_20[1] = this + 0x74;
    local_20[0] = (ExynosCamera3 *)0x0;
    break;
  case 1:
  case 0xf:
    local_20[0] = this + 0x4c;
    local_20[1] = this + 0x50;
    goto LAB_0009974c;
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x14:
    goto switchD_000996a8_caseD_3;
  case 4:
    local_20[0] = this + 0x50;
    local_20[1] = this + 0x54;
LAB_0009974c:
LAB_00099786:
    uVar2 = 0;
    break;
  case 9:
    uVar2 = 0;
    local_20[1] = this + 0x54;
    local_20[0] = (ExynosCamera3 *)0x0;
    break;
  case 0xe:
    iVar1 = 0x58;
    goto LAB_0009975e;
  case 0x12:
  case 0x13:
    iVar1 = 0x54;
LAB_0009975e:
    local_20[0] = this + iVar1;
    local_20[1] = (ExynosCamera3 *)0x0;
    goto LAB_00099786;
  case 0x15:
    iVar1 = 0x68;
LAB_00099780:
    local_20[0] = this + iVar1;
    local_20[1] = this + 0x5c;
    goto LAB_00099786;
  case 0x16:
switchD_000996a8_caseD_16:
    local_20[1] = (ExynosCamera3 *)0x0;
    uVar2 = 0;
    local_20[0] = (ExynosCamera3 *)0x0;
    break;
  default:
    switch(param_1) {
    case 0xcc:
      iVar1 = 100;
      goto LAB_00099774;
    case 0xcd:
    case 0xd5:
      uVar2 = 0;
      local_20[1] = this + 0x60;
      local_20[0] = (ExynosCamera3 *)0x0;
      break;
    case 0xcf:
      iVar1 = 0x68;
LAB_00099774:
      local_20[0] = this + iVar1;
      local_20[1] = this + 0x60;
      goto LAB_00099786;
    case 0xd7:
      iVar1 = 0x60;
      goto LAB_00099780;
    case 0xda:
      goto switchD_000996a8_caseD_16;
    default:
      if (param_1 == 0xc9) {
        local_20[0] = this + 0x48;
        local_20[1] = this + 100;
        goto LAB_0009974c;
      }
    case 0xce:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd6:
    case 0xd8:
    case 0xd9:
switchD_000996a8_caseD_3:
      __android_log_print(6,DAT_000997c4 + 0x99738,"[CAM_ID(%d)][%s]-ERR(%s[%d]):Unknown pipeId(%d)"
                          ,*(undefined4 *)(this + 0x88),this + 0x8c,"m_getBufferManager",0x114a,
                          param_1);
      local_20[1] = (ExynosCamera3 *)0x0;
      uVar2 = 0xffffffea;
      local_20[0] = (ExynosCamera3 *)0x0;
    }
  }
  *param_2 = *(ExynosCameraBufferManager **)local_20[param_3];
  if (**(int **)(DAT_000997f8 + 0x9979c) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


