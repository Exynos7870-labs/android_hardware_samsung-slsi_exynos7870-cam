/* Function: m_createScalerAvailableInputOutputFormatsMap   @   000861f4 */
/* Signature: undefined __stdcall m_createScalerAvailableInputOutputFormatsMap(ExynosSensorInfoBase * param_1, Vector * param_2, int param_3) */

/* android::ExynosCamera3MetadataConverter::m_createScalerAvailableInputOutputFormatsMap(android::ExynosSensorInfoBase
   const*, android::Vector<int>*, int) */

void android::ExynosCamera3MetadataConverter::m_createScalerAvailableInputOutputFormatsMap
               (ExynosSensorInfoBase *param_1,Vector *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = **(int **)(DAT_000862a8 + 0x86202);
  if (param_1 == (ExynosSensorInfoBase *)0x0) {
    iVar2 = DAT_000862e4 + 0x86234;
    uVar5 = 0xf53;
    iVar4 = DAT_000862e8 + 0x86238;
  }
  else {
    if (param_2 != (Vector *)0x0) {
      if (*(uint *)(param_1 + 0x1e0) != 0) {
        uVar3 = 0;
        do {
          if (*(char *)(*(int *)(param_1 + 0x1d0) + uVar3) == '\x04') {
            android::VectorImpl::add(param_2);
            android::VectorImpl::add(param_2);
            android::VectorImpl::add(param_2);
            android::VectorImpl::add(param_2);
            android::VectorImpl::setCapacity((uint)param_2);
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0x1e0));
      }
      goto LAB_00086252;
    }
    uVar5 = 0xf57;
    iVar2 = DAT_000862ac + 0x86246;
    iVar4 = DAT_000862b0 + 0x86248;
  }
  __android_log_print(6,iVar2,iVar4,"m_createScalerAvailableInputOutputFormatsMap",uVar5);
LAB_00086252:
  iVar1 = **(int **)(DAT_000862ec + 0x8625a) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


