/* Function: m_initFrameMetadata   @   000ac70c */
/* Signature: undefined __thiscall m_initFrameMetadata(ExynosCamera3FrameFactory * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3FrameFactory::m_initFrameMetadata(android::ExynosCameraFrame*) */

uint __thiscall
android::ExynosCamera3FrameFactory::m_initFrameMetadata
          (ExynosCamera3FrameFactory *this,ExynosCameraFrame *param_1)

{
  ExynosCamera3FrameFactory EVar1;
  camera2_shot_ext *pcVar2;
  uint uVar3;
  
  pcVar2 = operator_new(0x7df0);
  __aeabi_memclr(pcVar2,0x7df0);
  *(undefined4 *)(pcVar2 + 0x7de8) = 0x23456789;
  EVar1 = (ExynosCamera3FrameFactory)
          ExynosCamera3Parameters::getDrcEnable(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be8c] = EVar1;
  EVar1 = (ExynosCamera3FrameFactory)
          ExynosCamera3Parameters::getDnrEnable(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be8e] = EVar1;
  EVar1 = (ExynosCamera3FrameFactory)
          ExynosCamera3Parameters::getDisEnable(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be8d] = EVar1;
  EVar1 = (ExynosCamera3FrameFactory)
          ExynosCamera3Parameters::getFdEnable(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be8f] = EVar1;
  setMetaBypassDrc(pcVar2,(uint)(byte)this[0x4be8c]);
  setMetaBypassDnr(pcVar2,(uint)(byte)this[0x4be8e]);
  setMetaBypassDis(pcVar2,(uint)(byte)this[0x4be8d]);
  setMetaBypassFd(pcVar2,(uint)(byte)this[0x4be8f]);
  uVar3 = ExynosCameraFrame::initMetaData(param_1,pcVar2);
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000ac904 + 0xac7d4,"[CAM_ID(%d)][%s]-ERR(%s[%d]):initMetaData fail",
                        *(undefined4 *)(this + 4),this + 8,"m_initFrameMetadata",200);
  }
  ExynosCameraFrame::setRequest
            (param_1,*(int *)(this + 0x4be60) != 0,*(int *)(this + 0x4be64) != 0,
             *(int *)(this + 0x4be68) != 0,*(int *)(this + 0x4be6c) != 0,
             *(int *)(this + 0x4be70) != 0,*(int *)(this + 0x4be74) != 0,
             *(int *)(this + 0x4be78) != 0,*(int *)(this + 0x4be7c) != 0);
  if (this[0x4be9b] != (ExynosCamera3FrameFactory)0x0) {
    ExynosCameraFrame::setRequest(param_1,0xd0,*(int *)(this + 0x4be7c) != 0);
    ExynosCameraFrame::setRequest(param_1,0xdb,*(int *)(this + 0x4be84) != 0);
    ExynosCameraFrame::setRequest(param_1,0xdd,*(int *)(this + 0x4be84) != 0);
    ExynosCameraFrame::setRequest(param_1,0xdc,*(int *)(this + 0x4be88) != 0);
    ExynosCameraFrame::setRequest(param_1,0xde,*(int *)(this + 0x4be88) != 0);
  }
  operator_delete(pcVar2);
  return uVar3;
}


