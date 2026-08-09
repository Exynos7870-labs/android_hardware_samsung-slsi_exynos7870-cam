/* Function: m_prePictureInternal   @   0008d760 */
/* Signature: undefined __thiscall m_prePictureInternal(ExynosCamera * this, bool * param_1) */

/* android::ExynosCamera::m_prePictureInternal(bool*) */

void __thiscall android::ExynosCamera::m_prePictureInternal(ExynosCamera *this,bool *param_1)

{
  ExynosCamera EVar1;
  bool bVar2;
  int iVar3;
  ExynosCameraFrame *this_00;
  undefined4 *puVar4;
  ExynosCameraList<android::ExynosCameraFrame*> *this_01;
  ExynosCameraActivitySpecialCapture *pEVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCameraFrameSelector *pEVar9;
  int iVar10;
  ExynosCamera *pEVar11;
  pthread_mutex_t *ppVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  ExynosCameraFrame *local_12c;
  int local_128;
  timeval local_124;
  timeval tStack_11c;
  ExynosCamera *local_114;
  ExynosCameraBuffer aEStack_110 [116];
  ExynosCameraBuffer aEStack_9c [116];
  int local_28;
  
  local_124.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_11c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_11c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_0008db54 + 0x8d776);
  local_128 = *(int *)(DAT_0008db58 + 0x8d77e) + 8;
  local_124.tv_sec = 0;
  local_114 = (ExynosCamera *)0x8db5c;
  gettimeofday(&local_124,(__timezone_ptr_t)0x0);
  pEVar11 = this + 0x78;
  iVar13 = 4;
  __android_log_print(4,DAT_0008db74 + 0x8d7b2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):",
                      *(undefined4 *)(this + 0x68),pEVar11,"m_prePictureInternal",0xbd9);
  local_12c = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_110);
  EVar1 = this[0xae4];
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x11c))();
  iVar10 = 3;
  if (EVar1 != (ExynosCamera)0x0) {
    iVar10 = 0xf;
  }
  if (iVar3 != 0) {
    iVar10 = 7;
  }
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x108))
                    (*(int **)(this + 0x2c),*(undefined4 *)(this + 0x6c));
  if (iVar3 == 0) {
    iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    uVar8 = 5;
    if (iVar3 != 0) {
      uVar8 = 2;
    }
  }
  else {
    uVar8 = 0x11;
  }
  iVar3 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar3 != 0) {
    iVar13 = 1;
  }
  iVar3 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x5b8));
  if (iVar3 < 3) {
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))();
    if ((iVar3 == 1) &&
       (iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar3 == 1)) {
      pEVar9 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),uVar8);
      ExynosCameraFrameSelector::clearList(pEVar9,iVar13,false,iVar3);
    }
    ppVar12 = (pthread_mutex_t *)(this + 0x578);
    pEVar9 = *(ExynosCameraFrameSelector **)(this + 0x9e4);
    pthread_mutex_lock(ppVar12);
    iVar6 = *(int *)(this + 0x57c);
    pthread_mutex_unlock(ppVar12);
    iVar3 = (**(code **)(**(int **)(this + 0x40) + 0xb8))(*(int **)(this + 0x40),uVar8);
    this_00 = (ExynosCameraFrame *)
              ExynosCameraFrameSelector::selectFrames(pEVar9,iVar6,iVar13,false,iVar10,iVar3);
    local_12c = this_00;
    if (this_00 != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::frameLock(this_00);
      uVar7 = *(undefined4 *)(this + 0x68);
      uVar8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)this_00);
      __android_log_print(4,DAT_0008db98 + 0x8d902,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Frame Count (%d)"
                          ,uVar7,pEVar11,"m_prePictureInternal",0xc14,uVar8);
      iVar3 = *(int *)(this + 0x1a4);
      puVar4 = operator_new(0xc);
      *puVar4 = this_00;
      puVar4[2] = iVar3;
      puVar4[1] = *(undefined4 *)(iVar3 + 4);
      *(undefined4 **)(*(int *)(iVar3 + 4) + 8) = puVar4;
      *(undefined4 **)(iVar3 + 4) = puVar4;
      iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      if ((iVar3 == 1) && (this[0xad4] != (ExynosCamera)0x0)) {
        this_01 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xad0);
      }
      else {
        this_01 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a4);
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ(this_01,&local_12c);
      pthread_mutex_lock(ppVar12);
      iVar3 = 0;
      if (0 < *(int *)(this + 0x57c)) {
        iVar3 = *(int *)(this + 0x57c) + -1;
      }
      *(int *)(this + 0x57c) = iVar3;
      pthread_mutex_unlock(ppVar12);
      uVar8 = *(undefined4 *)(this + 0x68);
      pthread_mutex_lock(ppVar12);
      uVar7 = *(undefined4 *)(this + 0x57c);
      pthread_mutex_unlock(ppVar12);
      pcVar14 = "m_prePictureInternal";
      uVar15 = 0xc21;
      __android_log_print(4,DAT_0008dbcc + 0x8d980,DAT_0008dbd0 + 0x8d982,uVar8,pEVar11,
                          "m_prePictureInternal",0xc21,uVar7);
      if (this[0xae4] != (ExynosCamera)0x0) {
        pEVar5 = (ExynosCameraActivitySpecialCapture *)
                 ExynosCameraBufferManager::getAllocatedBufferCount
                           (*(ExynosCameraBufferManager **)(this + 0x5c));
        pthread_mutex_lock(ppVar12);
        iVar3 = *(int *)(this + 0x57c);
        pthread_mutex_unlock(ppVar12);
        if (iVar3 == 0) {
          ExynosCameraActivitySpecialCapture::setCaptureStep(pEVar5,0);
        }
      }
      (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      pthread_mutex_lock(ppVar12);
      pthread_mutex_unlock(ppVar12);
      bVar2 = true;
      goto LAB_0008dad6;
    }
    __android_log_print(6,DAT_0008dbd4 + 0x8da04,DAT_0008dbd8 + 0x8da0a,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_prePictureInternal",0xc0f);
  }
  else {
    __android_log_print(5,DAT_0008dbdc + 0x8d856,DAT_0008dbe0 + 0x8d84a,*(undefined4 *)(this + 0x68)
                        ,pEVar11,"m_prePictureInternal",0xc04,iVar3);
    usleep(5000);
  }
  if (local_12c != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::printEntity(local_12c);
    uVar7 = *(undefined4 *)(this + 0x68);
    uVar8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_12c);
    __android_log_print(3,DAT_0008dbe4 + 0x8da40,DAT_0008dbe8 + 0x8da36,uVar7,pEVar11,
                        "m_prePictureInternal",0xc7b,uVar8);
    ExynosCameraFrame::decRef(local_12c);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_12c = (ExynosCameraFrame *)0x0;
  }
  if (this[0xae4] != (ExynosCamera)0x0) {
    pEVar5 = (ExynosCameraActivitySpecialCapture *)
             ExynosCameraBufferManager::getAllocatedBufferCount
                       (*(ExynosCameraBufferManager **)(this + 0x5c));
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x578));
    iVar3 = *(int *)(this + 0x57c);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x578));
    if (iVar3 == 0) {
      ExynosCameraActivitySpecialCapture::setCaptureStep(pEVar5,0);
    }
  }
  ppVar12 = (pthread_mutex_t *)(this + 0x578);
  pthread_mutex_lock(ppVar12);
  pthread_mutex_unlock(ppVar12);
  uVar8 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock(ppVar12);
  uVar7 = *(undefined4 *)(this + 0x57c);
  pthread_mutex_unlock(ppVar12);
  pcVar14 = "m_prePictureInternal";
  uVar15 = 0xc8d;
  __android_log_print(4,DAT_0008dbec + 0x8dac0,DAT_0008dbf0 + 0x8dac2,uVar8,pEVar11,
                      "m_prePictureInternal",0xc8d,uVar7);
  bVar2 = false;
LAB_0008dad6:
  *param_1 = bVar2;
  local_128 = *(int *)(DAT_0008dbf4 + 0x8dae2) + 8;
  gettimeofday(&tStack_11c,(__timezone_ptr_t)0x0);
  if (local_114 == (ExynosCamera *)0x0) {
    iVar3 = DAT_0008dc00 + 0x8db34;
    iVar10 = DAT_0008dc04 + 0x8db36;
  }
  else {
    iVar3 = DAT_0008dbf8 + 0x8db2a;
    iVar10 = DAT_0008dbfc + 0x8db2c;
    pEVar11 = local_114;
  }
  __android_log_print(3,iVar3,iVar10,
                      (tStack_11c.tv_sec - local_124.tv_sec) * 1000 +
                      (tStack_11c.tv_usec / 1000 - local_124.tv_usec / 1000),pEVar11,pcVar14,uVar15,
                      uVar7);
  iVar3 = **(int **)(DAT_0008dc08 + 0x8db42) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


