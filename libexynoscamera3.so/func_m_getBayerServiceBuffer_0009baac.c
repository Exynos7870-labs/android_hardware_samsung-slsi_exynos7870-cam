/* Function: m_getBayerServiceBuffer   @   0009baac */
/* Signature: undefined __thiscall m_getBayerServiceBuffer(ExynosCamera3 * this, ExynosCameraFrame * param_1, ExynosCameraBuffer * param_2) */

/* android::ExynosCamera3::m_getBayerServiceBuffer(android::ExynosCameraFrame*,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera3::m_getBayerServiceBuffer
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,ExynosCameraBuffer *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  ExynosCameraRequestManager *this_00;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_0009bbb0 + 0x9babe);
  this_00 = *(ExynosCameraRequestManager **)(this + 4);
  uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)param_1);
  piVar2 = (int *)ExynosCameraRequestManager::getServiceRequest(this_00,uVar1);
  if (piVar2 == (int *)0x0) {
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar7 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):request if NULL(fcount:%d)";
    uVar5 = 0x1311;
    iVar3 = DAT_0009bbdc + 0x9bb62;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x50))();
    uVar7 = *(undefined4 *)(iVar3 + 4);
    local_20 = -1;
    (**(code **)(**(int **)(this + 0x74) + 0x10))(*(int **)(this + 0x74),uVar7,&local_20);
    if (-1 < local_20) {
      uVar4 = ExynosCameraBufferManager::getBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x74),&local_20,3,param_2);
      uVar8 = *(undefined4 *)(this + 0x88);
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      __android_log_print(4,DAT_0009bbcc + 0x9bb32,DAT_0009bbd0 + 0x9bb36,uVar8,this + 0x8c,
                          "m_getBayerServiceBuffer",0x130e,uVar5,uVar7,local_20,uVar4);
      goto LAB_0009bb94;
    }
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar7 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar5 = 0x130a;
    iVar3 = DAT_0009bbd4 + 0x9bb8c;
    pcVar6 = (char *)(DAT_0009bbd8 + 0x9bb8e);
  }
  __android_log_print(6,iVar3,pcVar6,uVar4,this + 0x8c,"m_getBayerServiceBuffer",uVar5,uVar7);
LAB_0009bb94:
  iVar3 = **(int **)(DAT_0009bc18 + 0x9bb9c) - local_1c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


