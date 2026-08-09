/* Function: getSensorIdEXIFFromFile   @   00083a04 */
/* Signature: undefined __stdcall getSensorIdEXIFFromFile(ExynosSensorInfoBase * param_1, int param_2) */

/* android::getSensorIdEXIFFromFile(android::ExynosSensorInfoBase*, int) */

void android::getSensorIdEXIFFromFile(ExynosSensorInfoBase *param_1,int param_2)

{
  char *__filename;
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosSensorInfoBase *pEVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  int local_24;
  
  uVar2 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = **(int **)(DAT_00083ae0 + 0x83a1a);
  uStack_30 = (undefined3)((uint)uVar7 >> 8);
  local_40 = 0;
  __filename = "/sys/class/camera/front/front_sensorid_exif";
  if (param_2 == 0) {
    __filename = "/sys/class/camera/rear/rear_sensorid_exif";
  }
  uStack_3c = uVar7;
  uStack_38 = uVar5;
  uStack_34 = uVar6;
  uStack_2d = uVar5;
  uStack_29 = uVar6;
  __stream = fopen(__filename,"r");
  iVar1 = DAT_00083b40;
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_00083b6c + 0x83a9c,DAT_00083b70 + 0x83a9e,"getSensorIdEXIFFromFile",
                        0x241);
  }
  else {
    pEVar4 = param_1 + 0x91;
    *(undefined4 *)(param_1 + 0x9c) = uVar2;
    *(undefined4 *)(param_1 + 0xa0) = uVar7;
    *(undefined4 *)(param_1 + 0xa4) = uVar5;
    *(undefined4 *)(param_1 + 0xa8) = uVar6;
    *(undefined4 *)pEVar4 = uVar2;
    *(undefined4 *)(param_1 + 0x95) = uVar7;
    *(undefined4 *)(param_1 + 0x99) = uVar5;
    *(undefined4 *)(param_1 + 0x9d) = uVar6;
    __aeabi_memcpy(pEVar4,iVar1 + 0x83a4e,0xb);
    iVar1 = __fread_chk(&local_40,1,0x10,__stream,0x1b);
    if (iVar1 == 0) {
      uVar7 = 0x24a;
      iVar1 = DAT_00083b64 + 0x83ab6;
      iVar3 = DAT_00083b68 + 0x83ab8;
      uVar2 = 6;
    }
    else {
      __strncat_chk(pEVar4,&local_40,0x10,0x1b);
      uVar7 = 0x251;
      iVar1 = DAT_00083b44 + 0x83a88;
      iVar3 = DAT_00083b48 + 0x83a8a;
      uVar2 = 3;
    }
    __android_log_print(uVar2,iVar1,iVar3,"getSensorIdEXIFFromFile",uVar7);
    fclose(__stream);
  }
  iVar1 = **(int **)(DAT_00083b74 + 0x83aca) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


