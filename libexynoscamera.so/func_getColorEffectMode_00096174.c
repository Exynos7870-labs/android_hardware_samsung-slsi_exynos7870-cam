/* Function: getColorEffectMode   @   00096174 */
/* Signature: undefined __thiscall getColorEffectMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getColorEffectMode() */

void __thiscall android::ExynosCamera1Parameters::getColorEffectMode(ExynosCamera1Parameters *this)

{
  undefined4 local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00096230 + 0x96182);
  getMetaCtlAaEffect((camera2_shot_ext *)(this + 0x1a8),(aa_effect_mode *)&local_10);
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
      __android_log_print(6,DAT_00096248 + 0x96212,DAT_0009624c + 0x96214,
                          *(undefined4 *)(this + 0x88),this + 0x90,"getColorEffectMode",0xecd,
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
  if (**(int **)(DAT_00096250 + 0x96220) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


