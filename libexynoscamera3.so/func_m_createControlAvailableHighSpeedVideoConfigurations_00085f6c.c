/* Function: m_createControlAvailableHighSpeedVideoConfigurations   @   00085f6c */
/* Signature: undefined __stdcall m_createControlAvailableHighSpeedVideoConfigurations(ExynosSensorInfoBase * param_1, Vector * param_2, int param_3) */

/* android::ExynosCamera3MetadataConverter::m_createControlAvailableHighSpeedVideoConfigurations(android::ExynosSensorInfoBase
   const*, android::Vector<int>*, int) */

void android::ExynosCamera3MetadataConverter::m_createControlAvailableHighSpeedVideoConfigurations
               (ExynosSensorInfoBase *param_1,Vector *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar2 = **(int **)(DAT_00086078 + 0x85f7c);
  if (param_1 == (ExynosSensorInfoBase *)0x0) {
    iVar3 = DAT_00086100 + 0x85fa6;
    uVar8 = 0xf25;
    pcVar5 = (char *)(DAT_00086104 + 0x85faa);
LAB_00085fb8:
    uVar1 = 6;
  }
  else {
    if (param_2 == (Vector *)0x0) {
      uVar8 = 0xf29;
      iVar3 = DAT_000860f8 + 0x85fb8;
      pcVar5 = (char *)(DAT_000860fc + 0x85fba);
      goto LAB_00085fb8;
    }
    if (param_3 != 1) {
      iVar3 = *(int *)(param_1 + 0x3fc);
      if (0 < iVar3) {
        iVar4 = *(int *)(param_1 + 1000);
        iVar6 = 0;
        do {
          iVar7 = iVar4;
          if (0 < iVar4) {
            do {
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar3);
      }
      uVar8 = 0;
      goto LAB_00085fc4;
    }
    uVar8 = 0xf2e;
    pcVar5 = "DEBUG(%s[%d]) Front camera does not support High Speed Video";
    iVar3 = DAT_0008607c + 0x85f96;
    uVar1 = 3;
  }
  __android_log_print(uVar1,iVar3,pcVar5,"m_createControlAvailableHighSpeedVideoConfigurations",
                      uVar8);
  uVar8 = 0xffffffea;
LAB_00085fc4:
  if (**(int **)(DAT_00086108 + 0x85fcc) == iVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


