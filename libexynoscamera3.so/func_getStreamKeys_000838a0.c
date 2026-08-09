/* Function: getStreamKeys   @   000838a0 */
/* Signature: undefined __thiscall getStreamKeys(ExynosCameraStreamManager * this, List * param_1) */

/* android::ExynosCameraStreamManager::getStreamKeys(android::List<int>*) */

undefined4 __thiscall
android::ExynosCameraStreamManager::getStreamKeys(ExynosCameraStreamManager *this,List *param_1)

{
  undefined4 *puVar1;
  ExynosCameraStreamManager *pEVar2;
  undefined4 uVar3;
  ExynosCameraStreamManager *pEVar4;
  int iVar5;
  bool bVar6;
  
  pEVar4 = *(ExynosCameraStreamManager **)(this + 0x10);
  while (this + 0x14 != pEVar4) {
    iVar5 = *(int *)(param_1 + 4);
    puVar1 = operator_new(0xc);
    uVar3 = *(undefined4 *)(pEVar4 + 0x10);
    puVar1[2] = iVar5;
    *puVar1 = uVar3;
    puVar1[1] = *(undefined4 *)(iVar5 + 4);
    *(undefined4 **)(*(int *)(iVar5 + 4) + 8) = puVar1;
    *(undefined4 **)(iVar5 + 4) = puVar1;
    pEVar2 = *(ExynosCameraStreamManager **)(pEVar4 + 4);
    if (*(ExynosCameraStreamManager **)(pEVar4 + 4) == (ExynosCameraStreamManager *)0x0) {
      pEVar2 = pEVar4 + 8;
      bVar6 = *(ExynosCameraStreamManager **)*(ExynosCameraStreamManager **)pEVar2 != pEVar4;
      pEVar4 = *(ExynosCameraStreamManager **)pEVar2;
      if (bVar6) {
        do {
          iVar5 = *(int *)pEVar2;
          pEVar2 = (ExynosCameraStreamManager *)(iVar5 + 8);
          pEVar4 = *(ExynosCameraStreamManager **)pEVar2;
        } while (*(int *)pEVar4 != iVar5);
      }
    }
    else {
      do {
        pEVar4 = pEVar2;
        pEVar2 = *(ExynosCameraStreamManager **)pEVar4;
      } while (*(ExynosCameraStreamManager **)pEVar4 != (ExynosCameraStreamManager *)0x0);
    }
  }
  return 0;
}


