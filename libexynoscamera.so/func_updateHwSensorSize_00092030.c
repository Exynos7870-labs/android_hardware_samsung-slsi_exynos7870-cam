/* Function: updateHwSensorSize   @   00092030 */
/* Signature: undefined __thiscall updateHwSensorSize(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::updateHwSensorSize() */

void __thiscall android::ExynosCamera1Parameters::updateHwSensorSize(ExynosCamera1Parameters *this)

{
  int iVar1;
  int iVar2;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00092178 + 0x92040);
  local_20 = 0;
  local_1c = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_2c = 0;
  (**(code **)(*(int *)this + 0x34))(this,&local_24,&local_28);
  (**(code **)(*(int *)this + 0x48))(this,&local_2c,&local_30);
  if ((local_2c < local_24) || (local_30 < local_28)) {
    __android_log_print(6,DAT_00092190 + 0x9209e,DAT_00092194 + 0x920a0,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,"updateHwSensorSize",local_2c,local_30,local_24,local_28);
  }
  if (this[0x8075] == (ExynosCamera1Parameters)0x0) {
    if (this[0x8100] == (ExynosCamera1Parameters)0x0) {
      local_24 = *(int *)(this + 0x8048);
      local_28 = *(int *)(this + 0x804c);
    }
    else {
      local_28 = 0x438;
      local_24 = 0x780;
      if (*(int *)(this + 0x7f9c) ==
          (int)(*(int *)(this + 0x7f98) * 3 + ((uint)(*(int *)(this + 0x7f98) * 3 >> 0x1f) >> 0x1e))
          >> 2) {
        local_24 = 0x780;
        local_28 = 0x5a0;
      }
    }
  }
  (**(code **)(*(int *)this + 0x34))(this,&local_1c,&local_20);
  iVar1 = local_24;
  iVar2 = local_28;
  __android_log_print(4,DAT_00092198 + 0x92126,DAT_0009219c + 0x92128,*(undefined4 *)(this + 0x88),
                      this + 0x90,"updateHwSensorSize",local_1c,local_20,local_24,local_28);
  if ((local_1c != local_24) || (local_20 != local_28)) {
    *(int *)(this + 0x800c) = local_28;
    *(int *)(this + 0x8008) = local_24;
    __android_log_print(4,DAT_000921a0 + 0x92160,"[CAM_ID(%d)][%s]-INFO(%s):newHwSensor size(%dx%d)"
                        ,*(undefined4 *)(this + 0x88),this + 0x90,"updateHwSensorSize",local_24,
                        local_28,iVar1,iVar2);
  }
  if (**(int **)(DAT_000921d8 + 0x9216a) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


