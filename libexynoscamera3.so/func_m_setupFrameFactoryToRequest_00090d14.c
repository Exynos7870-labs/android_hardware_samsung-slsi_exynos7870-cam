/* Function: m_setupFrameFactoryToRequest   @   00090d14 */
/* Signature: undefined __thiscall m_setupFrameFactoryToRequest(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_setupFrameFactoryToRequest() */

undefined4 __thiscall android::ExynosCamera3::m_setupFrameFactoryToRequest(ExynosCamera3 *this)

{
  int iVar1;
  ExynosCamera3FrameFactory *pEVar2;
  ExynosCamera3FrameFactory *pEVar3;
  
  pEVar3 = *(ExynosCamera3FrameFactory **)(this + 0x24);
  if (pEVar3 == (ExynosCamera3FrameFactory *)0x0) {
    __android_log_print(6,DAT_00090dec + 0x90db6,DAT_00090df0 + 0x90db8,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_setupFrameFactoryToRequest",0x209);
  }
  else {
    ExynosCameraRequestManager::setRequestsInfo
              (*(ExynosCameraRequestManager **)(this + 4),1,pEVar3,(ExynosCamera3FrameFactory *)0x0)
    ;
    ExynosCameraRequestManager::setRequestsInfo
              (*(ExynosCameraRequestManager **)(this + 4),2,pEVar3,(ExynosCamera3FrameFactory *)0x0)
    ;
    ExynosCameraRequestManager::setRequestsInfo
              (*(ExynosCameraRequestManager **)(this + 4),4,pEVar3,(ExynosCamera3FrameFactory *)0x0)
    ;
    ExynosCameraRequestManager::setRequestsInfo
              (*(ExynosCameraRequestManager **)(this + 4),0,pEVar3,(ExynosCamera3FrameFactory *)0x0)
    ;
    ExynosCameraRequestManager::setRequestsInfo
              (*(ExynosCameraRequestManager **)(this + 4),6,pEVar3,(ExynosCamera3FrameFactory *)0x0)
    ;
    iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
    pEVar2 = pEVar3;
    if ((iVar1 == 1) &&
       (pEVar2 = *(ExynosCamera3FrameFactory **)(this + 0x30),
       *(ExynosCamera3FrameFactory **)(this + 0x30) == (ExynosCamera3FrameFactory *)0x0)) {
      __android_log_print(6,DAT_00090de4 + 0x90d86,DAT_00090de8 + 0x90d88,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_setupFrameFactoryToRequest",
                          0x204);
      pEVar2 = pEVar3;
    }
    ExynosCameraRequestManager::setRequestsInfo
              (*(ExynosCameraRequestManager **)(this + 4),3,pEVar2,(ExynosCamera3FrameFactory *)0x0)
    ;
  }
  return 0;
}


