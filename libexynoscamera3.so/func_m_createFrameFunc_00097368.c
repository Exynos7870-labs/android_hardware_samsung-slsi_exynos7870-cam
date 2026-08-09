/* Function: m_createFrameFunc   @   00097368 */
/* Signature: undefined __thiscall m_createFrameFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_createFrameFunc() */

void __thiscall android::ExynosCamera3::m_createFrameFunc(ExynosCamera3 *this)

{
  ExynosCameraRequest *pEVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  ExynosCameraRequest *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00097444 + 0x97374);
  local_18 = (ExynosCameraRequest *)0x0;
  iVar2 = ExynosCameraRequestManager::getServiceRequestCount
                    (*(ExynosCameraRequestManager **)(this + 4));
  if ((iVar2 != 0) && (*(int *)(this + 0x26c) != 1)) {
    m_popRequest(this,&local_18);
    pEVar1 = local_18;
    (**(code **)(*(int *)local_18 + 8))(local_18);
    if (pEVar1 != (ExynosCameraRequest *)0x0) {
      puVar3 = operator_new(8);
      *puVar3 = pEVar1;
      puVar3[1] = 0;
      iVar2 = *(int *)(this + 0x264);
      puVar4 = operator_new(0xc);
      *puVar4 = puVar3;
      puVar4[2] = iVar2;
      puVar4[1] = *(undefined4 *)(iVar2 + 4);
      *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar4;
      *(undefined4 **)(iVar2 + 4) = puVar4;
    }
  }
  iVar2 = *(int *)(this + 0x264);
  iVar5 = *(int *)(iVar2 + 8);
  if (iVar5 != iVar2) {
    do {
      iVar5 = *(int *)(iVar5 + 8);
    } while (iVar2 != iVar5);
    m_updateCurrentShot(this);
  }
  if ((this[0x270] != (ExynosCamera3)0x0) ||
     (*(int *)(*(int *)(this + 0x264) + 8) == *(int *)(this + 0x264))) {
    m_createInternalFrameFunc(this);
  }
  if ((this[0x271] != (ExynosCamera3)0x0) &&
     (puVar3 = (undefined4 *)(*(undefined4 **)(this + 0x264))[2],
     puVar3 != *(undefined4 **)(this + 0x264))) {
    puVar4 = (undefined4 *)*puVar3;
    local_18 = (ExynosCameraRequest *)*puVar4;
    m_createRequestFrameFunc(this,local_18);
    iVar2 = puVar3[1];
    iVar5 = puVar3[2];
    *(int *)(iVar2 + 8) = iVar5;
    *(int *)(iVar5 + 4) = iVar2;
    if (puVar3 != (undefined4 *)0x0) {
      operator_delete(puVar3);
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
  }
  iVar2 = **(int **)(DAT_00097448 + 0x97432) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


