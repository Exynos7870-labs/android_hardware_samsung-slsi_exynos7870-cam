/* Function: createExynosCamera1SensorInfo   @   000c8c94 */
/* Signature: undefined __stdcall createExynosCamera1SensorInfo(int param_1) */

/* android::createExynosCamera1SensorInfo(int) */

void android::createExynosCamera1SensorInfo(int param_1)

{
  int iVar1;
  ExynosSensorIMX258 *this;
  ExynosSensorS5K3M3 *this_00;
  
  iVar1 = getSensorId(param_1);
  if (-1 < iVar1) {
    __android_log_print(4,"ExynosCamera1SensorInfo","INFO(%s[%d]):sensor ID(%d)",
                        "createExynosCamera1SensorInfo",0x23,iVar1);
    if (iVar1 == 0x21) {
      this_00 = operator_new(0xb30);
      ExynosSensorS5K3M3::ExynosSensorS5K3M3(this_00);
    }
    else {
      if (iVar1 != 0x6e) goto LAB_000c8d06;
      this = operator_new(0xb30);
      ExynosSensorIMX258::ExynosSensorIMX258(this);
    }
    return;
  }
  __android_log_print(6,"ExynosCamera1SensorInfo",
                      "ERR(%s[%d]): Inavalid camId, sensor name is nothing",
                      "createExynosCamera1SensorInfo",0x20);
  __android_log_print(4,"ExynosCamera1SensorInfo","INFO(%s[%d]):sensor ID(%d)",
                      "createExynosCamera1SensorInfo",0x23,0);
LAB_000c8d06:
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,"ExynosCamera1SensorInfo",DAT_000c8da4 + 0xc8d14,"createExynosCamera1SensorInfo",0x2d
             ,param_1);
}


