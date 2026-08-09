/* Function: getSensorIdEXIFFromFile   @   0008e09c */
/* Signature: undefined __stdcall getSensorIdEXIFFromFile(ExynosSensorInfoBase * param_1, int param_2) */

/* android::getSensorIdEXIFFromFile(android::ExynosSensorInfoBase*, int) */

void android::getSensorIdEXIFFromFile(ExynosSensorInfoBase *param_1,int param_2)

{
  char *__filename;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  int local_24;
  
  uVar2 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = **(int **)(DAT_0008e174 + 0x8e0b2);
  uStack_30 = (undefined3)((uint)uVar6 >> 8);
  local_40 = 0;
  __filename = "/sys/class/camera/front/front_sensorid_exif";
  if (param_2 == 0) {
    __filename = "/sys/class/camera/rear/rear_sensorid_exif";
  }
  uStack_3c = uVar6;
  uStack_38 = uVar4;
  uStack_34 = uVar5;
  uStack_2d = uVar4;
  uStack_29 = uVar5;
  __stream = fopen(__filename,"r");
  iVar1 = DAT_0008e1d4;
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_0008e200 + 0x8e132,DAT_0008e204 + 0x8e134,"getSensorIdEXIFFromFile",
                        0x241);
  }
  else {
    *(undefined4 *)(param_1 + 0xb) = uVar2;
    *(undefined4 *)(param_1 + 0xf) = uVar6;
    *(undefined4 *)(param_1 + 0x13) = uVar4;
    *(undefined4 *)(param_1 + 0x17) = uVar5;
    *(undefined4 *)param_1 = uVar2;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined4 *)(param_1 + 8) = uVar4;
    *(undefined4 *)(param_1 + 0xc) = uVar5;
    __aeabi_memcpy(param_1,iVar1 + 0x8e0e6,0xb);
    iVar1 = __fread_chk(&local_40,1,0x10,__stream,0x1b);
    if (iVar1 == 0) {
      uVar6 = 0x24a;
      iVar1 = DAT_0008e1f8 + 0x8e14a;
      iVar3 = DAT_0008e1fc + 0x8e14c;
      uVar2 = 6;
    }
    else {
      __strncat_chk(param_1,&local_40,0x10,0x1b);
      uVar6 = 0x251;
      iVar1 = DAT_0008e1d8 + 0x8e11e;
      iVar3 = DAT_0008e1dc + 0x8e120;
      uVar2 = 3;
    }
    __android_log_print(uVar2,iVar1,iVar3,"getSensorIdEXIFFromFile",uVar6);
    fclose(__stream);
  }
  iVar1 = **(int **)(DAT_0008e208 + 0x8e15e) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


