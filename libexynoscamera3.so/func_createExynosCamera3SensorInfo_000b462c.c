/* Function: createExynosCamera3SensorInfo   @   000b462c */
/* Signature: undefined __stdcall createExynosCamera3SensorInfo(int param_1) */

/* android::createExynosCamera3SensorInfo(int) */

int android::createExynosCamera3SensorInfo(int param_1)

{
  int iVar1;
  ExynosCamera3SensorIMX258Base *this;
  ExynosCamera3SensorS5K3M3 *this_00;
  int iVar2;
  
  iVar1 = getSensorId(param_1);
  if (iVar1 < 0) {
    __android_log_print(6,"ExynosCamera3SensorInfo",
                        "ERR(%s[%d]): Inavalid camId, sensor name is nothing",
                        "createExynosCamera3SensorInfo",0x20);
    iVar2 = 0;
    __android_log_print(4,"ExynosCamera3SensorInfo","INFO(%s[%d]):sensor ID(%d)",
                        "createExynosCamera3SensorInfo",0x23,0);
  }
  else {
    iVar2 = iVar1;
    __android_log_print(4,"ExynosCamera3SensorInfo","INFO(%s[%d]):sensor ID(%d)",
                        "createExynosCamera3SensorInfo",0x23,iVar1);
    if (iVar1 == 0x21) {
      this_00 = operator_new(0x4e0);
      iVar1 = ExynosCamera3SensorS5K3M3::ExynosCamera3SensorS5K3M3(this_00);
      return iVar1;
    }
    if (iVar1 == 0x6e) {
      this = operator_new(0x4e0);
      iVar1 = ExynosCamera3SensorIMX258Base::ExynosCamera3SensorIMX258Base(this);
      *(undefined4 *)(iVar1 + 0x5c) = 0x11;
      *(undefined4 *)(iVar1 + 0x60) = 10;
      *(undefined4 *)(iVar1 + 0x16c) = 0x3fd9999a;
      *(undefined4 *)(iVar1 + 0x170) = 0x3fd9999a;
      *(undefined4 *)(iVar1 + 0x178) = 0x406d70a4;
      *(undefined4 *)(iVar1 + 0x17c) = 0x1b;
      return iVar1;
    }
  }
  __android_log_print(6,"ExynosCamera3SensorInfo",DAT_000b475c + 0xb46ba,
                      "createExynosCamera3SensorInfo",0x2c,iVar2);
  return 0;
}


