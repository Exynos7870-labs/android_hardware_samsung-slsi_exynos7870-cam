/* Function: getColorEffectMode   @   000a7438 */
/* Signature: undefined __thiscall getColorEffectMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getColorEffectMode() */

void __thiscall android::ExynosCamera3Parameters::getColorEffectMode(ExynosCamera3Parameters *this)

{
  undefined4 local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a74f0 + 0xa7446);
  getMetaCtlAaEffect((camera2_shot_ext *)(this + 0x120),(aa_effect_mode *)&local_10);
  switch(local_10) {
  case 1:
  case 2:
    break;
  case 3:
    local_10 = 4;
    break;
  case 4:
    local_10 = 8;
    break;
  case 5:
    local_10 = 0x10;
    break;
  case 6:
    local_10 = 0x20;
    break;
  case 7:
    local_10 = 0x40;
    break;
  case 8:
    local_10 = 0x80;
    break;
  case 9:
    local_10 = 0x100;
    break;
  default:
    switch(local_10) {
    case 0x67:
      local_10 = 0x200;
      break;
    default:
      __android_log_print(6,DAT_000a7508 + 0xa74d4,DAT_000a750c + 0xa74d6,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"getColorEffectMode",0xedb,
                          local_10);
      local_10 = 0;
      break;
    case 0x69:
      local_10 = 0x400;
      break;
    case 0x6b:
      local_10 = 0x800;
      break;
    case 0x6c:
      local_10 = 0x1000;
      break;
    case 0x6e:
      local_10 = 0x2000;
    }
  }
  if (**(int **)(DAT_000a7510 + 0xa74e2) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


