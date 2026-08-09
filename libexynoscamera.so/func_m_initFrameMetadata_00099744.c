/* Function: m_initFrameMetadata   @   00099744 */
/* Signature: undefined __thiscall m_initFrameMetadata(ExynosCameraFrameFactory * this, ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameFactory::m_initFrameMetadata(android::ExynosCameraFrame*) */

uint __thiscall
android::ExynosCameraFrameFactory::m_initFrameMetadata
          (ExynosCameraFrameFactory *this,ExynosCameraFrame *param_1)

{
  ExynosCameraFrameFactory EVar1;
  uint uVar2;
  ExynosCameraFrameFactory *pEVar3;
  
  if (*(int *)(this + 0x55ce0) == 0) {
    __android_log_print(6,DAT_00099994 + 0x9993c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): new struct camera2_shot_ext fail",
                        *(undefined4 *)(this + 4),this + 8,"m_initFrameMetadata",0xb9);
    uVar2 = 0xffffffda;
  }
  else {
    pEVar3 = this + 0x55ce0;
    __aeabi_memclr(*(int *)(this + 0x55ce0),0x7df0);
    *(undefined4 *)(&__DT_SYMTAB[0x4c7].st_info + *(int *)pEVar3) = 0x23456789;
    EVar1 = (ExynosCameraFrameFactory)
            ExynosCamera1Parameters::getDrcEnable(*(ExynosCamera1Parameters **)(this + 0x55c88));
    this[0x55ccc] = EVar1;
    EVar1 = (ExynosCameraFrameFactory)
            ExynosCamera1Parameters::getDnrEnable(*(ExynosCamera1Parameters **)(this + 0x55c88));
    this[0x55cce] = EVar1;
    EVar1 = (ExynosCameraFrameFactory)
            ExynosCamera1Parameters::getDisEnable(*(ExynosCamera1Parameters **)(this + 0x55c88));
    this[0x55ccd] = EVar1;
    EVar1 = (ExynosCameraFrameFactory)
            ExynosCamera1Parameters::getFdEnable(*(ExynosCamera1Parameters **)(this + 0x55c88));
    this[0x55ccf] = EVar1;
    setMetaBypassDrc(*(camera2_shot_ext **)pEVar3,(uint)(byte)this[0x55ccc]);
    setMetaBypassDnr(*(camera2_shot_ext **)pEVar3,(uint)(byte)this[0x55cce]);
    setMetaBypassDis(*(camera2_shot_ext **)pEVar3,(uint)(byte)this[0x55ccd]);
    setMetaBypassFd(*(camera2_shot_ext **)pEVar3,(uint)(byte)this[0x55ccf]);
    uVar2 = ExynosCameraFrame::initMetaData(param_1,*(camera2_shot_ext **)pEVar3);
    if (0x7fffffff < uVar2) {
      __android_log_print(6,DAT_00099960 + 0x99814,"[CAM_ID(%d)][%s]-ERR(%s[%d]): initMetaData fail"
                          ,*(undefined4 *)(this + 4),this + 8,"m_initFrameMetadata",0xcf);
    }
    ExynosCameraFrame::setRequest
              (param_1,*(int *)(this + 0x55ca0) != 0,*(int *)(this + 0x55ca4) != 0,
               *(int *)(this + 0x55ca8) != 0,*(int *)(this + 0x55cb0) != 0,
               *(int *)(this + 0x55cac) != 0,*(int *)(this + 0x55cb4) != 0,
               *(int *)(this + 0x55cb8) != 0,*(int *)(this + 0x55cbc) != 0);
    if (this[0x55cdb] != (ExynosCameraFrameFactory)0x0) {
      ExynosCameraFrame::setRequest(param_1,0xd0,*(int *)(this + 0x55cbc) != 0);
      ExynosCameraFrame::setRequest(param_1,0xdb,*(int *)(this + 0x55cc4) != 0);
      ExynosCameraFrame::setRequest(param_1,0xdd,*(int *)(this + 0x55cc4) != 0);
      ExynosCameraFrame::setRequest(param_1,0xdc,*(int *)(this + 0x55cc8) != 0);
      ExynosCameraFrame::setRequest(param_1,0xde,*(int *)(this + 0x55cc8) != 0);
    }
  }
  return uVar2;
}


