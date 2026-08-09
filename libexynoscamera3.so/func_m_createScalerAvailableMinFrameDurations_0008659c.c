/* Function: m_createScalerAvailableMinFrameDurations   @   0008659c */
/* Signature: undefined __stdcall m_createScalerAvailableMinFrameDurations(ExynosSensorInfoBase * param_1, Vector * param_2, int param_3) */

/* android::ExynosCamera3MetadataConverter::m_createScalerAvailableMinFrameDurations(android::ExynosSensorInfoBase
   const*, android::Vector<long long>*, int) */

void android::ExynosCamera3MetadataConverter::m_createScalerAvailableMinFrameDurations
               (ExynosSensorInfoBase *param_1,Vector *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ExynosSensorInfoBase *pEVar4;
  uint uVar5;
  ExynosSensorInfoBase *pEVar6;
  int iVar7;
  ExynosSensorInfoBase *pEVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  
  iVar3 = **(int **)(DAT_00086850 + 0x865ac);
  if (param_1 == (ExynosSensorInfoBase *)0x0) {
    iVar10 = DAT_00086890 + 0x865dc;
    uVar13 = 0x1003;
    iVar2 = DAT_00086894 + 0x865e0;
  }
  else {
    if (param_2 != (Vector *)0x0) {
      if (*(uint *)(param_1 + 0x1e0) != 0) {
        uVar5 = 0;
        do {
          if (*(char *)(*(int *)(param_1 + 0x1d0) + uVar5) == '\x06') {
            bVar1 = 0;
            goto LAB_000865fe;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x1e0));
      }
      bVar1 = 1;
LAB_000865fe:
      if (param_3 == 0) {
        pEVar8 = param_1 + 0x3b4;
        pEVar6 = param_1 + 0x3ac;
        pEVar4 = param_1 + 0x400;
      }
      else {
        pEVar8 = param_1 + 0x3bc;
        pEVar6 = param_1 + 0x3b0;
        pEVar4 = param_1 + 0x404;
      }
      iVar9 = *(int *)pEVar6;
      iVar7 = *(int *)pEVar8;
      iVar2 = *(int *)pEVar4;
      android::VectorImpl::setCapacity((uint)param_2);
      iVar10 = iVar9;
      if (0 < iVar9) {
        do {
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      iVar10 = 0;
      do {
        iVar11 = iVar9;
        piVar12 = (int *)(iVar2 + 4);
        if (0 < iVar9) {
          do {
            if (!(bool)(0xc00000 < *piVar12 * piVar12[-1] & bVar1)) {
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
            }
            iVar11 = iVar11 + -1;
            piVar12 = piVar12 + 3;
          } while (iVar11 != 0);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 2);
      if (0 < iVar7) {
        do {
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      android::VectorImpl::add(param_2);
      android::VectorImpl::add(param_2);
      android::VectorImpl::add(param_2);
      android::VectorImpl::add(param_2);
      android::VectorImpl::setCapacity((uint)param_2);
      goto LAB_00086836;
    }
    uVar13 = 0x1007;
    iVar10 = DAT_0008685c + 0x865ee;
    iVar2 = DAT_00086860 + 0x865f0;
  }
  __android_log_print(6,iVar10,iVar2,"m_createScalerAvailableMinFrameDurations",uVar13);
LAB_00086836:
  iVar3 = **(int **)(DAT_00086898 + 0x8683e) - iVar3;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


