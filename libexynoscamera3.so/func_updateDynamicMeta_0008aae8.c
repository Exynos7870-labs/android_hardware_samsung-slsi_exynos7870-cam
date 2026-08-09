/* Function: updateDynamicMeta   @   0008aae8 */
/* Signature: undefined __thiscall updateDynamicMeta(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::updateDynamicMeta(android::ExynosCameraRequest*) */

undefined4 __thiscall
android::ExynosCamera3MetadataConverter::updateDynamicMeta
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008acf8 + 0x8ac9c,"ERR(%s[%d]):RequestInfo is NULL!!",
                        "updateDynamicMeta",0xecf);
    uVar6 = 0xffffffea;
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 100))(this,param_1);
    iVar2 = (**(code **)(*(int *)this + 0x68))(this,param_1);
    iVar3 = (**(code **)(*(int *)this + 0x6c))(this,param_1);
    iVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1);
    iVar5 = (**(code **)(*(int *)this + 0x74))(this,param_1);
    uVar7 = (uint)(iVar1 != 0);
    iVar1 = (**(code **)(*(int *)this + 0x78))(this,param_1);
    if (iVar2 != 0) {
      uVar7 = uVar7 | 2;
    }
    iVar2 = (**(code **)(*(int *)this + 0x7c))(this,param_1);
    if (iVar3 != 0) {
      uVar7 = uVar7 | 4;
    }
    iVar3 = (**(code **)(*(int *)this + 0x80))(this,param_1);
    if (iVar4 != 0) {
      uVar7 = uVar7 | 8;
    }
    iVar4 = (**(code **)(*(int *)this + 0x84))(this,param_1);
    if (iVar5 != 0) {
      uVar7 = uVar7 | 0x10;
    }
    iVar5 = (**(code **)(*(int *)this + 0x88))(this,param_1);
    if (iVar1 != 0) {
      uVar7 = uVar7 | 0x20;
    }
    iVar1 = (**(code **)(*(int *)this + 0x8c))(this,param_1);
    if (iVar2 != 0) {
      uVar7 = uVar7 | 0x40;
    }
    iVar2 = (**(code **)(*(int *)this + 0x90))(this,param_1);
    if (iVar3 != 0) {
      uVar7 = uVar7 | 0x80;
    }
    iVar3 = (**(code **)(*(int *)this + 0x94))(this,param_1);
    if (iVar4 != 0) {
      uVar7 = uVar7 | 0x100;
    }
    iVar4 = (**(code **)(*(int *)this + 0x98))(this,param_1);
    if (iVar5 != 0) {
      uVar7 = uVar7 | 0x200;
    }
    if (iVar1 != 0) {
      uVar7 = uVar7 | 0x400;
    }
    iVar1 = (**(code **)(*(int *)this + 0x9c))(this,param_1);
    if (iVar2 != 0) {
      uVar7 = uVar7 | 0x800;
    }
    if (iVar3 != 0) {
      uVar7 = uVar7 | 0x1000;
    }
    if (iVar4 != 0) {
      uVar7 = uVar7 | 0x2000;
    }
    iVar2 = (**(code **)(*(int *)this + 0xa0))(this,param_1);
    if (iVar1 != 0) {
      uVar7 = uVar7 | 0x4000;
    }
    if (iVar2 != 0) {
      uVar7 = uVar7 | 0x8000;
    }
    iVar1 = (**(code **)(*(int *)this + 0xa4))(this,param_1);
    if (iVar1 != 0) {
      uVar7 = uVar7 | 0x10000;
    }
    if (uVar7 == 0) {
      uVar6 = 0;
    }
    else {
      __android_log_print(6,DAT_0008acb0 + 0x8ac82,"ERR(%s[%d]):failed to translate Meta Data(%d)",
                          "updateDynamicMeta",0xf08,uVar7);
      uVar6 = 0xffffffda;
    }
  }
  return uVar6;
}


