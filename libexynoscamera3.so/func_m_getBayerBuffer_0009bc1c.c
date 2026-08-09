/* Function: m_getBayerBuffer   @   0009bc1c */
/* Signature: undefined __thiscall m_getBayerBuffer(ExynosCamera3 * this, uint param_1, uint param_2, ExynosCameraBuffer * param_3, ExynosCameraFrameSelector * param_4, camera2_shot_ext * param_5) */

/* android::ExynosCamera3::m_getBayerBuffer(unsigned int, unsigned int,
   android::ExynosCameraBuffer*, android::ExynosCameraFrameSelector*, camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3::m_getBayerBuffer
          (ExynosCamera3 *this,uint param_1,uint param_2,ExynosCameraBuffer *param_3,
          ExynosCameraFrameSelector *param_4,camera2_shot_ext *param_5)

{
  ExynosCameraFrame *this_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  ExynosCamera3 *pEVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0009bed8 + 0x9bc2e);
  local_2c = (ExynosCameraFrame *)0x0;
  uVar11 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  if ((param_4 == (ExynosCameraFrameSelector *)0x0) || ((int)uVar11 == 0)) {
    uVar8 = *(undefined4 *)(this + 0x88);
    (**(code **)(**(int **)(this + 0xc) + 0x14))();
    uVar12 = 0x1324;
    iVar1 = DAT_0009bfa0 + 0x9bd0c;
    pcVar7 = (char *)(DAT_0009bfa4 + 0x9bd0e);
  }
  else {
    ExynosCameraFrameSelector::setWaitTime(CONCAT44((int)((ulonglong)uVar11 >> 0x20),param_4));
    this_00 = (ExynosCameraFrame *)
              ExynosCameraFrameSelector::selectCaptureFrames(param_4,1,param_2,param_1,false,0x1e,0)
    ;
    if (this_00 != (ExynosCameraFrame *)0x0) {
      iVar1 = ExynosCameraFrame::getDstBuffer(this_00,param_1,param_3,0);
      if (iVar1 < 0) {
        uVar8 = *(undefined4 *)(this + 0x88);
        pcVar7 = (char *)(DAT_0009bf48 + 0x9bd4e);
        uVar12 = 0x1333;
        puVar6 = (undefined *)(DAT_0009bf44 + 0x9bd56);
LAB_0009bd56:
        uVar3 = 6;
      }
      else {
        iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                          (*(ExynosCamera3Parameters **)(this + 0xc));
        if ((iVar2 != 1) &&
           (iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                              (*(ExynosCamera3Parameters **)(this + 0xc)), iVar2 != 3)) {
          iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                            (*(ExynosCamera3Parameters **)(this + 0xc));
          if ((iVar2 == 2) ||
             (iVar2 = ExynosCamera3Parameters::getReprocessingBayerMode
                                (*(ExynosCamera3Parameters **)(this + 0xc)), iVar2 == 4)) {
            if (param_5 != (camera2_shot_ext *)0x0) {
              iVar10 = 0x1f;
              iVar2 = DAT_0009bef8 + 0x9be20;
              do {
                iVar5 = ExynosCameraFrame::getMetaDataEnable(this_00);
                if (iVar5 != 0) break;
                iVar10 = iVar10 + -1;
                __android_log_print(3,DAT_0009bfac + 0x9be4a,iVar2,*(undefined4 *)(this + 0x88),
                                    this + 0x8c,"m_getBayerBuffer",0x1345,iVar1,iVar10);
                usleep(30000);
              } while (1 < iVar10);
              ExynosCameraFrame::getUserDynamicMeta(this_00,param_5);
              ExynosCameraFrame::getDynamicMeta(this_00,param_5);
              uVar8 = *(undefined4 *)(this + 0x88);
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)this_00);
              uVar12 = 0x1352;
              pcVar7 = (char *)(DAT_0009bf00 + 0x9be94);
              puVar6 = (undefined *)(DAT_0009befc + 0x9be98);
              goto LAB_0009bcd2;
            }
            uVar8 = *(undefined4 *)(this + 0x88);
            pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):updateDmShot is NULL";
            uVar12 = 0x133f;
            puVar6 = (undefined *)(DAT_0009bf04 + 0x9beb4);
          }
          else {
            uVar8 = *(undefined4 *)(this + 0x88);
            pcVar7 = (char *)(DAT_0009bef4 + 0x9bece);
            uVar12 = 0x1354;
            puVar6 = &UNK_0009bed6 + DAT_0009bef0;
          }
          goto LAB_0009bd56;
        }
        uVar8 = *(undefined4 *)(this + 0x88);
        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                  ((ExynosCameraGraphicBufferAllocator *)this_00);
        uVar12 = 0x133b;
        pcVar7 = (char *)(DAT_0009bf40 + 0x9bcd2);
        puVar6 = (undefined *)(DAT_0009bf3c + 0x9bcd4);
LAB_0009bcd2:
        uVar3 = 3;
      }
      pEVar9 = this + 0x8c;
      __android_log_print(uVar3,puVar6,pcVar7,uVar8,pEVar9,"m_getBayerBuffer",uVar12);
      ExynosCameraFrame::frameUnlock(this_00);
      uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)this_00);
      iVar1 = m_searchFrameFromList
                        (this,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc),uVar4,&local_2c);
      uVar8 = *(undefined4 *)(this + 0x88);
      if (iVar1 < 0) {
        __android_log_print(6,DAT_0009bf54 + 0x9bdd8,DAT_0009bf58 + 0x9bdce,uVar8,pEVar9,
                            "m_getBayerBuffer",0x135f);
      }
      else {
        uVar12 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                           ((ExynosCameraGraphicBufferAllocator *)this_00);
        __android_log_print(3,DAT_0009bf4c + 0x9bda8,DAT_0009bf50 + 0x9bdaa,uVar8,pEVar9,
                            "m_getBayerBuffer",0x1361,uVar12);
        ExynosCameraFrame::decRef(this_00);
        ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x1b8),this_00);
      }
      goto LAB_0009bdda;
    }
    uVar8 = *(undefined4 *)(this + 0x88);
    pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):bayerFrame is NULL";
    uVar12 = 0x132c;
    iVar1 = DAT_0009bf5c + 0x9bd2c;
  }
  __android_log_print(6,iVar1,pcVar7,uVar8,this + 0x8c,"m_getBayerBuffer",uVar12);
LAB_0009bdda:
  iVar1 = **(int **)(DAT_0009bfa8 + 0x9bde2) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


