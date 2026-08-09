/* Function: m_createScalerAvailableStreamConfigurationsOutput   @   000862f0 */
/* Signature: undefined __stdcall m_createScalerAvailableStreamConfigurationsOutput(ExynosSensorInfoBase * param_1, Vector * param_2, int param_3) */

/* android::ExynosCamera3MetadataConverter::m_createScalerAvailableStreamConfigurationsOutput(android::ExynosSensorInfoBase
   const*, android::Vector<int>*, int) */

void android::ExynosCamera3MetadataConverter::m_createScalerAvailableStreamConfigurationsOutput
               (ExynosSensorInfoBase *param_1,Vector *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ExynosSensorInfoBase *pEVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ExynosSensorInfoBase *pEVar10;
  int iVar11;
  ExynosSensorInfoBase *pEVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  
  iVar4 = **(int **)(DAT_00086544 + 0x86300);
  if (param_1 == (ExynosSensorInfoBase *)0x0) {
    iVar7 = DAT_0008658c + 0x86332;
    uVar3 = 0xf7b;
    iVar11 = DAT_00086590 + 0x86336;
  }
  else {
    if (param_2 != (Vector *)0x0) {
      uVar5 = *(uint *)(param_1 + 0x1e0);
      if (uVar5 != 0) {
        uVar8 = 0;
        do {
          if (*(char *)(*(int *)(param_1 + 0x1d0) + uVar8) == '\x06') {
            bVar1 = 0;
            goto LAB_00086356;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar5);
      }
      bVar1 = 1;
LAB_00086356:
      if (param_3 == 0) {
        pEVar12 = param_1 + 0x3b4;
        pEVar10 = param_1 + 0x3ac;
        pEVar6 = param_1 + 0x400;
      }
      else {
        pEVar12 = param_1 + 0x3bc;
        pEVar10 = param_1 + 0x3b0;
        pEVar6 = param_1 + 0x404;
      }
      iVar11 = *(int *)pEVar10;
      iVar13 = *(int *)pEVar12;
      iVar7 = *(int *)pEVar6;
      if (uVar5 != 0) {
        uVar8 = 0;
        do {
          if (*(char *)(*(int *)(param_1 + 0x1d0) + uVar8) == '\x04') {
            bVar2 = true;
            goto LAB_000863a4;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar5);
      }
      bVar2 = false;
LAB_000863a4:
      android::VectorImpl::setCapacity((uint)param_2);
      iVar9 = iVar11;
      if (0 < iVar11) {
        do {
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      iVar9 = 0;
      do {
        piVar14 = (int *)(iVar7 + 4);
        iVar15 = iVar11;
        if (0 < iVar11) {
          do {
            if (!(bool)(0xc00000 < *piVar14 * piVar14[-1] & bVar1)) {
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
              android::VectorImpl::add(param_2);
            }
            iVar15 = iVar15 + -1;
            piVar14 = piVar14 + 3;
          } while (iVar15 != 0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != 2);
      if (0 < iVar13) {
        do {
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          android::VectorImpl::add(param_2);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      android::VectorImpl::add(param_2);
      android::VectorImpl::add(param_2);
      android::VectorImpl::add(param_2);
      android::VectorImpl::add(param_2);
      if (bVar2) {
        android::VectorImpl::add(param_2);
        android::VectorImpl::add(param_2);
        android::VectorImpl::add(param_2);
        android::VectorImpl::add(param_2);
      }
      android::VectorImpl::setCapacity((uint)param_2);
      uVar3 = 0;
      goto LAB_0008652c;
    }
    uVar3 = 0xf7f;
    iVar7 = DAT_00086550 + 0x86344;
    iVar11 = DAT_00086554 + 0x86346;
  }
  __android_log_print(6,iVar7,iVar11,"m_createScalerAvailableStreamConfigurationsOutput",uVar3);
  uVar3 = 0xffffffea;
LAB_0008652c:
  if (**(int **)(DAT_00086594 + 0x86534) != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


