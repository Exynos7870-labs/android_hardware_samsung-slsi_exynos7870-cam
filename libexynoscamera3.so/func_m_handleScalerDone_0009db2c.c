/* Function: m_handleScalerDone   @   0009db2c */
/* Signature: undefined __thiscall m_handleScalerDone(ExynosCamera3 * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3::m_handleScalerDone(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3::m_handleScalerDone(ExynosCamera3 *this,ExynosCameraFrame *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ExynosCameraRequestManager *this_00;
  undefined4 uVar8;
  uint uVar9;
  ExynosCamera3 *pEVar10;
  undefined4 local_198;
  ExynosCameraStream *local_194;
  undefined4 local_190;
  ExynosCameraBufferManager *local_18c;
  ExynosCameraFrame *local_188;
  ExynosCameraBuffer aEStack_184 [116];
  undefined4 local_110 [29];
  undefined4 local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_0009de3c + 0x9db3c);
  local_18c = (ExynosCameraBufferManager *)0x0;
  local_188 = param_1;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_110);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_184);
  local_190 = 0xffffffff;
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
      uVar9 = 0xda;
      uVar1 = 0xd7;
    }
  }
  else if (iVar4 == 0) {
    iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x108))
                      (*(int **)(this + 0xc),*(undefined4 *)(this + 0x88));
    uVar1 = 5;
    if (iVar3 != 0) {
      uVar1 = 0x11;
    }
    uVar9 = 0x16;
  }
  else {
    uVar9 = 0x16;
    uVar1 = 0x15;
  }
  iVar3 = m_getBufferManager(this,uVar1,&local_18c,0);
  if (iVar3 < 0) {
    uVar6 = *(undefined4 *)(this + 0x88);
    uVar8 = 0x152f;
    iVar4 = DAT_0009def4 + 0x9ddd6;
    iVar7 = DAT_0009def8 + 0x9ddd8;
  }
  else {
    uVar5 = ExynosCameraFrame::getSrcBuffer(local_188,uVar1,(ExynosCameraBuffer *)local_9c);
    if (0x7fffffff < uVar5) {
      __android_log_print(6,DAT_0009de54 + 0x9dc24,DAT_0009de58 + 0x9dc26,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleScalerDone",0x1535,uVar1
                          ,uVar5);
    }
    if ((local_18c != (ExynosCameraBufferManager *)0x0) &&
       (uVar5 = ExynosCameraBufferManager::putBuffer(local_18c,local_9c[0],0), 0x7fffffff < uVar5))
    {
      __android_log_print(6,DAT_0009de5c + 0x9dc5c,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_putBuffers fail, ret(%d)",
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleScalerDone",0x153a,uVar5
                         );
    }
    local_198 = 0;
    local_194 = (ExynosCameraStream *)0x0;
    ExynosCameraStreamManager::getStream(*(ExynosCameraStreamManager **)(this + 0x10),3,&local_194);
    if (local_194 == (ExynosCameraStream *)0x0) {
      __android_log_print(6,DAT_0009deec + 0x9ddf4,DAT_0009def0 + 0x9ddf6,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_handleScalerDone",0x156f);
      goto LAB_0009de20;
    }
    (**(code **)(*(int *)local_194 + 0x24))(local_194,&local_198);
    pEVar10 = this + 0x8c;
    __android_log_print(3,DAT_0009de98 + 0x9dca2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):streamID(%d)",
                        *(undefined4 *)(this + 0x88),pEVar10,"m_handleScalerDone",0x1574,local_198);
    (**(code **)(*(int *)local_194 + 0x5c))(local_194,&local_18c);
    uVar5 = ExynosCameraBufferManager::getBuffer(local_18c,&local_190,2,aEStack_184);
    if (0x7fffffff < uVar5) {
      uVar8 = *(undefined4 *)(this + 0x88);
      uVar6 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_188);
      __android_log_print(6,DAT_0009dec8 + 0x9dcec,DAT_0009decc + 0x9dcde,uVar8,pEVar10,
                          "m_handleScalerDone",0x157b,uVar6,uVar5);
    }
    iVar3 = m_getBufferManager(this,uVar1,&local_18c,1);
    if (-1 < iVar3) {
      uVar5 = ExynosCameraFrame::getDstBuffer(local_188,uVar1,(ExynosCameraBuffer *)local_110,0);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_0009ded0 + 0x9dd32,DAT_0009ded4 + 0x9dd26,
                            *(undefined4 *)(this + 0x88),pEVar10,"m_handleScalerDone",0x1585,uVar1,
                            uVar5);
      }
      if ((local_18c != (ExynosCameraBufferManager *)0x0) &&
         (uVar1 = ExynosCameraBufferManager::putBuffer(local_18c,local_110[0],0), 0x7fffffff < uVar1
         )) {
        __android_log_print(6,DAT_0009ded8 + 0x9dd60,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_putBuffers fail, ret(%d)",
                            *(undefined4 *)(this + 0x88),pEVar10,"m_handleScalerDone",0x158a,uVar1);
      }
      uVar1 = m_setupEntity(this,uVar9,local_188,(ExynosCameraBuffer *)local_110,aEStack_184);
      if (0x7fffffff < uVar1) {
        __android_log_print(6,DAT_0009dedc + 0x9dd88,DAT_0009dee0 + 0x9dd8e,
                            *(undefined4 *)(this + 0x88),pEVar10,"m_handleScalerDone",0x1590,uVar9,
                            uVar1);
      }
      (**(code **)(*piVar2 + 0x4c))(piVar2,*(undefined4 *)(this + 0x24c),uVar9);
      (**(code **)(*piVar2 + 0x48))(piVar2,&local_188,uVar9);
      goto LAB_0009de20;
    }
    uVar6 = *(undefined4 *)(this + 0x88);
    iVar4 = DAT_0009dee4 + 0x9de10;
    iVar7 = DAT_0009dee8 + 0x9de12;
    uVar8 = 0x157f;
  }
  __android_log_print(6,iVar4,iVar7,uVar6,this + 0x8c,"m_handleScalerDone",uVar8,uVar1,iVar3);
LAB_0009de20:
  iVar3 = **(int **)(DAT_0009defc + 0x9de28) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


