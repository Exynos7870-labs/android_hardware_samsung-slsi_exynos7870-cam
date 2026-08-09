/* Function: convertRequestToShot   @   00088a14 */
/* Signature: undefined __thiscall convertRequestToShot(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2, int * param_3) */

/* android::ExynosCamera3MetadataConverter::convertRequestToShot(android::CameraMetadata&,
   camera2_shot_ext*, int*) */

undefined4 __thiscall
android::ExynosCamera3MetadataConverter::convertRequestToShot
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2,
          int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00088c70 + 0x88a38;
    uVar6 = 0xa3c;
    iVar4 = DAT_00088c74 + 0x88a3c;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      iVar1 = (**(code **)(*(int *)this + 0x20))(this,param_1,param_2);
      iVar4 = (**(code **)(*(int *)this + 0x24))(this,param_1,param_2);
      iVar2 = (**(code **)(*(int *)this + 0x28))(this,param_1,param_2);
      iVar3 = (**(code **)(*(int *)this + 0x2c))(this,param_1,param_2);
      uVar5 = (uint)(iVar1 != 0);
      iVar1 = (**(code **)(*(int *)this + 0x30))(this,param_1,param_2);
      if (iVar4 != 0) {
        uVar5 = uVar5 | 2;
      }
      iVar4 = (**(code **)(*(int *)this + 0x34))(this,param_1,param_2);
      if (iVar2 != 0) {
        uVar5 = uVar5 | 4;
      }
      iVar2 = (**(code **)(*(int *)this + 0x38))(this,param_1,param_2);
      if (iVar3 != 0) {
        uVar5 = uVar5 | 8;
      }
      iVar3 = (**(code **)(*(int *)this + 0x3c))(this,param_1,param_2);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x10;
      }
      iVar1 = (**(code **)(*(int *)this + 0x40))(this,param_1,param_2);
      if (iVar4 != 0) {
        uVar5 = uVar5 | 0x20;
      }
      iVar4 = (**(code **)(*(int *)this + 0x44))(this,param_1,param_2,param_3);
      if (iVar2 != 0) {
        uVar5 = uVar5 | 0x40;
      }
      iVar2 = (**(code **)(*(int *)this + 0x48))(this,param_1,param_2);
      if (iVar3 != 0) {
        uVar5 = uVar5 | 0x80;
      }
      iVar3 = (**(code **)(*(int *)this + 0x4c))(this,param_1,param_2);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x100;
      }
      iVar1 = (**(code **)(*(int *)this + 0x50))(this,param_1,param_2);
      if (iVar4 != 0) {
        uVar5 = uVar5 | 0x200;
      }
      iVar4 = (**(code **)(*(int *)this + 0x54))(this,param_1,param_2);
      if (iVar2 != 0) {
        uVar5 = uVar5 | 0x400;
      }
      iVar2 = (**(code **)(*(int *)this + 0x58))(this,param_1,param_2);
      if (iVar3 != 0) {
        uVar5 = uVar5 | 0x800;
      }
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x1000;
      }
      if (iVar4 != 0) {
        uVar5 = uVar5 | 0x2000;
      }
      iVar1 = (**(code **)(*(int *)this + 0x5c))(this,param_1,param_2);
      if (iVar2 != 0) {
        uVar5 = uVar5 | 0x4000;
      }
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x8000;
      }
      iVar1 = (**(code **)(*(int *)this + 0x60))(this,param_1,param_2);
      if (iVar1 != 0) {
        uVar5 = uVar5 | 0x10000;
      }
      if (uVar5 != 0) {
        __android_log_print(6,DAT_00088c18 + 0x88be6,
                            "ERR(%s[%d]):failed to translate Control Data(%d)",
                            "convertRequestToShot",0xa79,uVar5);
        return 0xffffffda;
      }
      return 0;
    }
    uVar6 = 0xa40;
    iVar1 = DAT_00088c68 + 0x88c00;
    iVar4 = DAT_00088c6c + 0x88c02;
  }
  __android_log_print(6,iVar1,iVar4,"convertRequestToShot",uVar6);
  return 0xffffffea;
}


