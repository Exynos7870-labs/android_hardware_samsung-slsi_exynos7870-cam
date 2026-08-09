/* Function: m_getBayerBuffer   @   000afbac */
/* Signature: undefined __thiscall m_getBayerBuffer(ExynosCamera * this, uint param_1, ExynosCameraBuffer * param_2, camera2_shot_ext * param_3) */

/* android::ExynosCamera::m_getBayerBuffer(unsigned int, android::ExynosCameraBuffer*,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera::m_getBayerBuffer
          (ExynosCamera *this,uint param_1,ExynosCameraBuffer *param_2,camera2_shot_ext *param_3)

{
  int iVar1;
  ExynosCameraFrame *this_00;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ExynosCameraFrameSelector *this_01;
  ExynosCamera *pEVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000afef8 + 0xafbc0);
  local_2c = (ExynosCameraFrame *)0x0;
  uVar10 = (**(code **)(**(int **)(this + 0x2c) + 0x11c))();
  ExynosCameraFrameSelector::setWaitTime
            (CONCAT44((int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(this + 0x9e0)));
  iVar7 = 0x1e;
  if ((int)uVar10 != 0) {
    iVar7 = 7;
  }
  if (((param_1 == 1) &&
      (iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                         (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 == 1)) &&
     (iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 == 1)) {
    this_01 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
    iVar8 = *(int *)(this + 0x570);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
    iVar1 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
    uVar2 = 1;
  }
  else {
    this_01 = *(ExynosCameraFrameSelector **)(this + 0x9e0);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
    iVar8 = *(int *)(this + 0x570);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
    iVar1 = 0;
    uVar2 = param_1;
  }
  this_00 = (ExynosCameraFrame *)
            ExynosCameraFrameSelector::selectFrames(this_01,iVar8,uVar2,false,iVar7,iVar1);
  if (this_00 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000aff88 + 0xafcde,"[CAM_ID(%d)][%s]-ERR(%s[%d]):bayerFrame is NULL",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_getBayerBuffer",0xfd0);
    goto LAB_000afede;
  }
  if (param_1 == 1) {
    uVar2 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
    uVar2 = ExynosCameraFrame::getDstBuffer(this_00,1,param_2,uVar2);
    if (uVar2 < 0x80000000) {
LAB_000afcee:
      iVar7 = ExynosCamera1Parameters::getReprocessingBayerMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if ((iVar7 == 1) ||
         (iVar7 = ExynosCamera1Parameters::getReprocessingBayerMode
                            (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 3))
      goto LAB_000afdc6;
      iVar7 = ExynosCamera1Parameters::getReprocessingBayerMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if ((iVar7 == 2) ||
         (iVar7 = ExynosCamera1Parameters::getReprocessingBayerMode
                            (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar7 == 4)) {
        if (param_3 != (camera2_shot_ext *)0x0) {
          iVar7 = 0xd;
          iVar8 = DAT_000aff20 + 0xafd3e;
          iVar1 = DAT_000aff24 + 0xafd40;
          do {
            iVar3 = ExynosCameraFrame::getMetaDataEnable(this_00);
            if (iVar3 != 0) break;
            iVar7 = iVar7 + -1;
            __android_log_print(3,iVar8,iVar1,*(undefined4 *)(this + 0x68),this + 0x78,
                                "m_getBayerBuffer",0xff7,uVar2,iVar7);
            usleep(30000);
          } while (1 < iVar7);
          ExynosCameraFrame::getUserDynamicMeta(this_00,param_3);
          ExynosCameraFrame::getDynamicMeta(this_00,param_3);
          uVar6 = *(undefined4 *)(this + 0x68);
          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)this_00);
          uVar11 = 0x1005;
          pcVar5 = (char *)(DAT_000aff2c + 0xafdae);
          iVar7 = DAT_000aff28 + 0xafdb2;
          goto LAB_000afdf8;
        }
        uVar6 = *(undefined4 *)(this + 0x68);
        pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): updateDmShot is NULL";
        uVar11 = 0xff0;
        iVar7 = DAT_000aff30 + 0xafe3e;
      }
      else {
        uVar6 = *(undefined4 *)(this + 0x68);
        pcVar5 = (char *)(DAT_000aff1c + 0xafe58);
        uVar11 = 0x1007;
        iVar7 = DAT_000aff18 + 0xafe60;
      }
    }
    else {
      uVar6 = *(undefined4 *)(this + 0x68);
      pcVar5 = (char *)(DAT_000aff74 + 0xafcba);
      uVar11 = 0xfdc;
      iVar7 = DAT_000aff70 + 0xafcc0;
    }
LAB_000afe60:
    uVar4 = 6;
  }
  else {
    if (param_1 != 0) {
      uVar2 = 0;
      goto LAB_000afcee;
    }
    iVar7 = ExynosCameraFrame::getDstBuffer(this_00,0,param_2,0);
    if (iVar7 < 0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      uVar11 = 0xfe2;
      iVar7 = DAT_000aff10 + 0xafe20;
      pcVar5 = (char *)(DAT_000aff14 + 0xafe22);
      goto LAB_000afe60;
    }
LAB_000afdc6:
    uVar6 = *(undefined4 *)(this + 0x68);
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)this_00);
    uVar11 = 0xfec;
    pcVar5 = (char *)(DAT_000aff6c + 0xafdf8);
    iVar7 = DAT_000aff68 + 0xafdfa;
LAB_000afdf8:
    uVar4 = 3;
  }
  pEVar9 = this + 0x78;
  __android_log_print(uVar4,iVar7,pcVar5,uVar6,pEVar9,"m_getBayerBuffer",uVar11);
  ExynosCameraFrame::frameUnlock(this_00);
  uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                    ((ExynosCameraGraphicBufferAllocator *)this_00);
  iVar7 = m_searchFrameFromList(this,(List *)(this + 0x198),uVar2,&local_2c);
  uVar6 = *(undefined4 *)(this + 0x68);
  if (iVar7 < 0) {
    __android_log_print(6,DAT_000aff80 + 0xafedc,DAT_000aff84 + 0xafed2,uVar6,pEVar9,
                        "m_getBayerBuffer",0x102d);
  }
  else {
    uVar11 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                       ((ExynosCameraGraphicBufferAllocator *)this_00);
    __android_log_print(3,DAT_000aff78 + 0xafeac,DAT_000aff7c + 0xafeae,uVar6,pEVar9,
                        "m_getBayerBuffer",0x102f,uVar11);
    ExynosCameraFrame::decRef(this_00);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
  }
LAB_000afede:
  iVar7 = **(int **)(DAT_000affbc + 0xafee6) - local_28;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


