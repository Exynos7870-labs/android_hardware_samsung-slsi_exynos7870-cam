/* Function: m_createAeAvailableFpsRanges   @   00085e4c */
/* Signature: undefined __stdcall m_createAeAvailableFpsRanges(ExynosSensorInfoBase * param_1, Vector * param_2, int param_3) */

/* android::ExynosCamera3MetadataConverter::m_createAeAvailableFpsRanges(android::ExynosSensorInfoBase
   const*, android::Vector<int>*, int) */

void android::ExynosCamera3MetadataConverter::m_createAeAvailableFpsRanges
               (ExynosSensorInfoBase *param_1,Vector *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  ExynosSensorInfoBase *pEVar3;
  char *pcVar4;
  int iVar5;
  
  iVar2 = **(int **)(DAT_00085f18 + 0x85e5c);
  if (param_1 == (ExynosSensorInfoBase *)0x0) {
    uVar1 = 0x109c;
    iVar5 = DAT_00085f60 + 0x85ee6;
    pcVar4 = (char *)(DAT_00085f64 + 0x85ee8);
  }
  else {
    if (param_2 != (Vector *)0x0) {
      pEVar3 = param_1 + 0x3f0;
      if (param_3 == 0) {
        pEVar3 = param_1 + 0x3ec;
      }
      iVar5 = *(int *)pEVar3;
      android::VectorImpl::setCapacity((uint)param_2);
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        android::VectorImpl::add(param_2);
        android::VectorImpl::add(param_2);
      }
      uVar1 = 0;
      goto LAB_00085f00;
    }
    pcVar4 = "ERR(%s[%d]):FPS ranges is NULL";
    uVar1 = 0x10a0;
    iVar5 = DAT_00085f1c + 0x85ef6;
  }
  __android_log_print(6,iVar5,pcVar4,"m_createAeAvailableFpsRanges",uVar1);
  uVar1 = 0xffffffea;
LAB_00085f00:
  if (**(int **)(DAT_00085f68 + 0x85f08) != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


