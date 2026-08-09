/* Function: m_releaseInternalFrame   @   0009744c */
/* Signature: undefined __thiscall m_releaseInternalFrame(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3::m_releaseInternalFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_releaseInternalFrame(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_8c [29];
  int local_18;
  
  local_18 = **(int **)(DAT_000975f0 + 0x9745a);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_8c);
  if (param_1 == (ExynosCameraFrame *)0x0) {
    iVar1 = DAT_0009769c + 0x974d2;
    uVar4 = 0xdad;
    pcVar3 = (char *)(DAT_000976a0 + 0x974d6);
  }
  else {
    iVar1 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)param_1);
    if (iVar1 == 5) {
      iVar1 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
      if (iVar1 == 0) {
        iVar1 = ExynosCameraFrame::getDstBuffer(param_1,0,(ExynosCameraBuffer *)local_8c,0);
        if (iVar1 == 0) {
          if (((local_8c[0] < 0) ||
              (*(ExynosCameraBufferManager **)(this + 0x74) == (ExynosCameraBufferManager *)0x0)) ||
             (iVar1 = ExynosCameraBufferManager::putBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x74),local_8c[0],0),
             iVar1 == 0)) goto LAB_0009749e;
          uVar4 = 0xdc5;
          pcVar3 = (char *)(DAT_00097678 + 0x9758c);
          iVar2 = DAT_00097674 + 0x97590;
          iVar1 = local_8c[0];
        }
        else {
          pcVar3 = "ERR(%s[%d]):getDstBuffer failed. PIPE_FLITE, ret %d";
          uVar4 = 0xdbb;
          iVar2 = DAT_0009763c + 0x97498;
        }
        __android_log_print(6,iVar2,pcVar3,"m_releaseInternalFrame",uVar4,iVar1);
      }
LAB_0009749e:
      iVar1 = ExynosCameraFrame::getSrcBuffer(param_1,1,(ExynosCameraBuffer *)local_8c);
      if (iVar1 == 0) {
        if (((-1 < local_8c[0]) &&
            (*(ExynosCameraBufferManager **)(this + 0x4c) != (ExynosCameraBufferManager *)0x0)) &&
           (iVar1 = ExynosCameraBufferManager::putBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x4c),local_8c[0],0),
           iVar1 != 0)) {
          __android_log_print(6,DAT_00097684 + 0x97526,DAT_00097688 + 0x97520,
                              "m_releaseInternalFrame",0xdd8,local_8c[0]);
        }
      }
      else {
        __android_log_print(6,DAT_0009767c + 0x974be,DAT_00097680 + 0x974c0,"m_releaseInternalFrame"
                            ,0xdce,iVar1);
      }
      iVar1 = ExynosCameraFrame::getRequest(param_1,3);
      if (iVar1 == 1) {
        iVar1 = ExynosCameraFrame::getDstBuffer(param_1,1,(ExynosCameraBuffer *)local_8c,0);
        if (iVar1 == 0) {
          if (((-1 < local_8c[0]) &&
              (*(ExynosCameraBufferManager **)(this + 0x50) != (ExynosCameraBufferManager *)0x0)) &&
             (iVar1 = ExynosCameraBufferManager::putBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x50),local_8c[0],0),
             iVar1 != 0)) {
            __android_log_print(6,DAT_00097694 + 0x975be,DAT_00097698 + 0x975b8,
                                "m_releaseInternalFrame",0xdeb,local_8c[0]);
          }
        }
        else {
          __android_log_print(6,DAT_0009768c + 0x9755c,DAT_00097690 + 0x9755e,
                              "m_releaseInternalFrame",0xde1,iVar1);
        }
      }
      ExynosCameraFrame::decRef(param_1);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x1b8),param_1);
      goto LAB_000975d6;
    }
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)param_1);
    pcVar3 = "ERR(%s[%d]):frame(%d) is NOT internal frame";
    uVar4 = 0xdb2;
    iVar1 = DAT_000975f4 + 0x974ec;
  }
  __android_log_print(6,iVar1,pcVar3,"m_releaseInternalFrame",uVar4);
LAB_000975d6:
  iVar1 = **(int **)(DAT_000976a4 + 0x975de) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


