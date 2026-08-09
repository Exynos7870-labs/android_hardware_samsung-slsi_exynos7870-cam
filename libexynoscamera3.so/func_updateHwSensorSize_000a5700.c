/* Function: updateHwSensorSize   @   000a5700 */
/* Signature: undefined __thiscall updateHwSensorSize(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::updateHwSensorSize() */

void __thiscall android::ExynosCamera3Parameters::updateHwSensorSize(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000a5858 + 0xa5712);
  local_24 = 0;
  local_20 = 0;
  local_2c = 0;
  local_28 = 0;
  local_34 = 0;
  local_30 = 0;
  (**(code **)(*(int *)this + 0x34))(this,&local_28,&local_2c);
  (**(code **)(*(int *)this + 0x48))(this,&local_30,&local_34);
  if ((local_30 < local_28) || (local_34 < local_2c)) {
    __android_log_print(6,DAT_000a5870 + 0xa5774,DAT_000a5874 + 0xa5776,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"updateHwSensorSize",0x82e,local_30,local_34,local_28,local_2c)
    ;
  }
  if (this[0x7fed] == (ExynosCamera3Parameters)0x0) {
    if (this[0x8078] == (ExynosCamera3Parameters)0x0) {
      local_28 = *(int *)(this + 0x7fc0);
      local_2c = *(int *)(this + 0x7fc4);
    }
    else {
      local_2c = 0x438;
      local_28 = 0x780;
      if (*(int *)(this + 0x7f14) ==
          (int)(*(int *)(this + 0x7f10) * 3 + ((uint)(*(int *)(this + 0x7f10) * 3 >> 0x1f) >> 0x1e))
          >> 2) {
        local_28 = 0x780;
        local_2c = 0x5a0;
      }
    }
  }
  (**(code **)(*(int *)this + 0x34))(this,&local_20,&local_24);
  iVar1 = local_28;
  iVar2 = local_2c;
  __android_log_print(4,DAT_000a5878 + 0xa5800,DAT_000a587c + 0xa5802,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"updateHwSensorSize",0x83f,local_20,local_24,local_28,local_2c);
  if ((local_20 != local_28) || (local_24 != local_2c)) {
    *(int *)(this + 0x7f84) = local_2c;
    *(int *)(this + 0x7f80) = local_28;
    __android_log_print(4,DAT_000a5880 + 0xa583e,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]):newHwSensor size(%dx%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"updateHwSensorSize",0x842,local_28
                        ,local_2c,iVar1,iVar2);
  }
  if (**(int **)(DAT_000a58bc + 0xa5848) == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


