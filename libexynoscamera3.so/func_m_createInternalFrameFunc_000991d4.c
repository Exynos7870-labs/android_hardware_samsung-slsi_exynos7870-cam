/* Function: m_createInternalFrameFunc   @   000991d4 */
/* Signature: undefined __thiscall m_createInternalFrameFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_createInternalFrameFunc() */

void __thiscall android::ExynosCamera3::m_createInternalFrameFunc(ExynosCamera3 *this)

{
  ExynosCameraFrame *this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ExynosCamera3 *pEVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  undefined4 uVar9;
  __useconds_t __useconds;
  ExynosCamera3FrameFactory *pEVar10;
  int iVar11;
  char *pcVar12;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00099494 + 0x991e2);
  local_2c = (ExynosCameraFrame *)0x0;
  pEVar10 = *(ExynosCamera3FrameFactory **)(this + 0x24);
  iVar1 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
  (**(code **)(*(int *)pEVar10 + 0x90))(pEVar10,iVar1 != 1);
  uVar4 = *(uint *)(this + 0x26c);
  *(uint *)(this + 0x26c) = uVar4 + 1;
  pcVar12 = (char *)&local_2c;
  iVar1 = m_generateInternalFrame
                    (this,uVar4,pEVar10,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc),
                     (ExynosCameraFrame **)pcVar12);
  this_00 = local_2c;
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00099498 + 0x9923c,DAT_0009949c + 0x9923e,"m_createInternalFrameFunc",
                        0xab1);
    goto LAB_000992fc;
  }
  if (local_2c == (ExynosCameraFrame *)0x0) {
    pcVar7 = "m_createInternalFrameFunc";
    iVar1 = DAT_00099510 + 0x99282;
    pEVar5 = (ExynosCamera3 *)0xab4;
    pcVar6 = (char *)(DAT_00099514 + 0x99286);
  }
  else {
    ExynosCameraFrame::setRequest(local_2c,false,false,false,false,false,false,false,false);
    iVar1 = ExynosCamera3Parameters::getReprocessingBayerMode
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar1 == 2) {
      uVar4 = 2;
LAB_0009928a:
      ExynosCameraFrame::setRequest(this_00,uVar4,true);
    }
    else if (iVar1 == 1) {
      uVar4 = 0;
      goto LAB_0009928a;
    }
    if (*(camera2_shot_ext **)(this + 0x1c0) != (camera2_shot_ext *)0x0) {
      iVar1 = ExynosCameraFrame::setMetaData(this_00,*(camera2_shot_ext **)(this + 0x1c0));
      if (iVar1 == 0) {
        uVar4 = *(uint *)(*(int *)(this + 0x1c0) + 0x238);
        if (uVar4 == 0) {
          __useconds = 15000000;
        }
        else {
          __useconds = (1000 / uVar4) * 500000;
        }
        iVar1 = 4;
        do {
          iVar11 = iVar1;
          iVar1 = iVar11 + -1;
          iVar3 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
          if (iVar3 == 0) {
            iVar3 = m_setupEntity(this,0,this_00,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0
                                 );
            if (iVar3 == 0) goto LAB_00099428;
            uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)this_00);
            uVar9 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x48));
            __android_log_print(5,DAT_00099524 + 0x993de,DAT_00099528 + 0x993d2,
                                "m_createInternalFrameFunc",0xae1,uVar2,uVar9,__useconds,uVar4,iVar1
                               );
            usleep(__useconds);
          }
          else {
            iVar3 = m_setupEntity(this,1,this_00,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0
                                 );
            if (iVar3 == 0) goto LAB_00099428;
            uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)this_00);
            uVar9 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x4c));
            __android_log_print(5,DAT_0009951c + 0x99390,DAT_00099520 + 0x99384,
                                "m_createInternalFrameFunc",0xaf1,uVar2,uVar9,__useconds,uVar4,iVar1
                               );
            usleep(__useconds);
            iVar3 = 0;
          }
        } while (0 < iVar1);
        if ((iVar3 == 0) || ((iVar11 - 2U & 0xffff) != 0)) {
LAB_00099428:
          iVar1 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
          if (iVar1 == 0) {
            (**(code **)(*(int *)pEVar10 + 0x4c))(pEVar10,*(undefined4 *)(this + 0x1ec),0);
            iVar1 = *(int *)pEVar10;
            uVar2 = 0;
          }
          else {
            iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x94))();
            if (iVar1 == 1) {
              pcVar8 = *(code **)(*(int *)pEVar10 + 0x4c);
              uVar2 = *(undefined4 *)(this + 0x1f0);
              uVar9 = 1;
            }
            else {
              (**(code **)(*(int *)pEVar10 + 0x54))(pEVar10,*(undefined4 *)(this + 0x1f0),1);
              uVar9 = 0xe;
              uVar2 = *(undefined4 *)(this + 0x224);
              pcVar8 = *(code **)(*(int *)pEVar10 + 0x4c);
            }
            (*pcVar8)(pEVar10,uVar2,uVar9);
            iVar1 = *(int *)pEVar10;
            uVar2 = 1;
          }
          (**(code **)(iVar1 + 0x48))(pEVar10,&local_2c,uVar2);
        }
        else {
          uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)this_00);
          uVar9 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                            (*(ExynosCameraBufferManager **)(this + 0x4c));
          __android_log_print(6,DAT_000994c4 + 0x99420,DAT_000994c8 + 0x99418,
                              "m_createInternalFrameFunc",0xafc,uVar2,uVar9);
        }
      }
      else {
        uVar9 = *(undefined4 *)(this + 0x88);
        uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)this_00);
        __android_log_print(6,DAT_000994bc + 0x992cc,DAT_000994c0 + 0x992d0,uVar9,this + 0x8c,
                            "m_createInternalFrameFunc",0xad4,"m_createInternalFrameFunc",0xad4,
                            uVar2,iVar1);
      }
      goto LAB_000992fc;
    }
    pEVar5 = this + 0x8c;
    pcVar7 = *(char **)(this + 0x88);
    pcVar12 = "m_createInternalFrameFunc";
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):ERR(%s[%d]):m_currentShot is NULL";
    iVar1 = DAT_000994cc + 0x992f4;
  }
  __android_log_print(6,iVar1,pcVar6,pcVar7,pEVar5,pcVar12);
LAB_000992fc:
  iVar1 = **(int **)(DAT_00099518 + 0x99304) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


