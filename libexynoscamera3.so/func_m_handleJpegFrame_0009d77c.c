/* Function: m_handleJpegFrame   @   0009d77c */
/* Signature: undefined __thiscall m_handleJpegFrame(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3::m_handleJpegFrame(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleJpegFrame(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ExynosCameraRequestManager *this_00;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_9c;
  ExynosCameraBufferManager *local_98;
  undefined4 local_94 [8];
  int local_74;
  int local_20;
  
  local_20 = **(int **)(DAT_0009da88 + 0x9d78c);
  local_98 = (ExynosCameraBufferManager *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_94);
  this_00 = *(ExynosCameraRequestManager **)(this + 4);
  uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)param_1);
  piVar2 = (int *)ExynosCameraRequestManager::getServiceRequest(this_00,uVar1);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x80))(piVar2,3);
  iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  iVar4 = (**(code **)(**(int **)(this + 0xc) + 0x70))
                    (*(int **)(this + 0xc),*(undefined4 *)(this + 0x88));
  if (iVar3 == 1) {
    if (iVar4 == 0) {
      iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x108))
                        (*(int **)(this + 0xc),*(undefined4 *)(this + 0x88));
      uVar1 = 0xcd;
      if (iVar3 != 0) {
        uVar1 = 0xd5;
      }
      uVar9 = 0xda;
    }
    else {
      uVar1 = 0xd7;
      uVar9 = 0xda;
    }
  }
  else {
    if (iVar4 == 0) {
      iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x108))
                        (*(int **)(this + 0xc),*(undefined4 *)(this + 0x88));
      uVar1 = 5;
      if (iVar3 != 0) {
        uVar1 = 0x11;
      }
    }
    else {
      uVar1 = 0x15;
    }
    uVar9 = 0x16;
  }
  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0xc));
  if (iVar3 == 1) {
    local_9c = 0;
    uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,0xdd);
    iVar3 = ExynosCameraFrame::getDstBufferState
                      (param_1,0xcf,(entity_buffer_state *)&local_9c,uVar1);
    if (iVar3 == 0) {
      if (local_9c == 5) {
        uVar8 = *(undefined4 *)(this + 0x88);
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)param_1);
        uVar10 = 0x178e;
        iVar7 = DAT_0009db24 + 0x9d962;
        iVar4 = DAT_0009db20 + 0x9d964;
        iVar3 = local_9c;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2,0xdd);
        iVar3 = ExynosCameraFrame::getDstBuffer(param_1,0xcf,(ExynosCameraBuffer *)local_94,uVar1);
        if (iVar3 == 0) goto LAB_0009da04;
        uVar8 = *(undefined4 *)(this + 0x88);
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)param_1);
        uVar10 = 0x1795;
        iVar4 = DAT_0009db08 + 0x9d9f0;
        iVar3 = 0xcf;
        iVar7 = DAT_0009db0c + 0x9d9f6;
      }
    }
    else {
      uVar8 = *(undefined4 *)(this + 0x88);
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      uVar10 = 0x178a;
      iVar4 = DAT_0009db00 + 0x9d866;
      iVar7 = DAT_0009db04 + 0x9d868;
      iVar3 = 0xcf;
    }
    __android_log_print(6,iVar4,iVar7,uVar8,this + 0x8c,"m_handleJpegFrame",uVar10,uVar5,iVar3);
  }
  else {
    iVar3 = ExynosCameraFrame::setEntityState(param_1,uVar9,3);
    if (iVar3 < 0) {
      __android_log_print(6,DAT_0009dac0 + 0x9d984,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):set entity state fail, ret(%d)",
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleJpegFrame",0x179b,iVar3)
      ;
      goto LAB_0009da6c;
    }
    iVar3 = m_getBufferManager(this,uVar1,&local_98,1);
    if (iVar3 < 0) {
      __android_log_print(6,DAT_0009dab8 + 0x9d9aa,DAT_0009dabc + 0x9d9ac,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleJpegFrame",0x17a3,uVar1,
                          iVar3);
      goto LAB_0009da6c;
    }
    uVar6 = ExynosCameraFrame::getSrcBuffer(param_1,uVar9,(ExynosCameraBuffer *)local_94);
    if (0x7fffffff < uVar6) {
      __android_log_print(6,DAT_0009daa0 + 0x9d8bc,DAT_0009daa4 + 0x9d8be,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleJpegFrame",0x17a9,uVar9,
                          uVar6);
    }
    if ((local_98 != (ExynosCameraBufferManager *)0x0) &&
       (uVar6 = ExynosCameraBufferManager::putBuffer(local_98,local_94[0],0), 0x7fffffff < uVar6)) {
      __android_log_print(6,DAT_0009daa8 + 0x9d8f4,DAT_0009daac + 0x9d8f6,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleJpegFrame",0x17ae,uVar1,
                          uVar6);
    }
    uVar1 = ExynosCameraFrame::getDstBuffer(param_1,uVar9,(ExynosCameraBuffer *)local_94,0);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0009dab0 + 0x9d92e,DAT_0009dab4 + 0x9d930,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleJpegFrame",0x17bf,uVar9,
                          uVar1);
    }
LAB_0009da04:
    iVar3 = ExynosCameraFrame::getJpegSize(param_1);
    __android_log_print(4,DAT_0009db10 + 0x9da24,DAT_0009db14 + 0x9da2a,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_handleJpegFrame",0x17c4,iVar3);
    if (iVar3 < 1) {
      __android_log_print(5,DAT_0009db18 + 0x9da46,DAT_0009db1c + 0x9da4c,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleJpegFrame",0x17c7,iVar3)
      ;
      iVar3 = local_74;
    }
    m_pushJpegResult(this,param_1,iVar3,(ExynosCameraBuffer *)local_94);
    *(int *)(this + 0x1a0) = *(int *)(this + 0x1a0) + -1;
  }
LAB_0009da6c:
  iVar3 = **(int **)(DAT_0009db28 + 0x9da74) - local_20;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


