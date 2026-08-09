/* Function: m_createPrepareFrameFunc   @   000997fc */
/* Signature: undefined __thiscall m_createPrepareFrameFunc(ExynosCamera3 * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3::m_createPrepareFrameFunc(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3::m_createPrepareFrameFunc(ExynosCamera3 *this,ExynosCameraRequest *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  ExynosCamera3FrameFactory *pEVar7;
  undefined4 uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  code *pcVar12;
  int iVar13;
  __useconds_t __useconds;
  ExynosCameraFrame *this_00;
  int iVar14;
  uint uVar15;
  ExynosCamera3 *pEVar16;
  __useconds_t _Var17;
  uint uVar18;
  ExynosCameraFrame *local_1cc;
  undefined4 local_1c8 [26];
  int local_160 [26];
  int local_f8 [26];
  int local_90 [26];
  int local_28;
  
  local_28 = **(int **)(DAT_00099db0 + 0x99810);
  iVar14 = *(int *)(this + 0x84);
  iVar2 = *(int *)(**(int **)(this + 0x1bc) + 4);
  local_1cc = (ExynosCameraFrame *)0x0;
  __aeabi_memclr8(local_90,100);
  __aeabi_memclr8(local_f8,100);
  __aeabi_memclr8(local_160,100);
  __aeabi_memclr8(local_1c8,100);
  pEVar7 = *(ExynosCamera3FrameFactory **)(this + 0x24);
  if (this[0x1c5] == (ExynosCamera3)0x0) {
LAB_000998da:
    pEVar16 = this + 0xc;
    iVar3 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)pEVar16);
    if (iVar3 != 1) {
      (**(code **)(*(int *)pEVar7 + 0x90))(pEVar7,1);
    }
    else {
      (**(code **)(*(int *)pEVar7 + 0x90))(pEVar7,0);
    }
    uVar6 = (uint)(iVar3 == 1);
    uVar9 = *(uint *)(this + 0x26c);
    *(uint *)(this + 0x26c) = uVar9 + 1;
    iVar3 = m_generateInternalFrame
                      (this,uVar9,pEVar7,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc),&local_1cc);
    this_00 = local_1cc;
    if (iVar3 == 0) {
      if (local_1cc == (ExynosCameraFrame *)0x0) {
        __android_log_print(6,DAT_00099e84 + 0x99a54,DAT_00099e88 + 0x99a56,
                            "m_createPrepareFrameFunc",0xbbd);
      }
      else {
        uVar8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_1cc);
        __android_log_print(4,DAT_00099e34 + 0x99a08,"INFO(%s[%d]):generate prepare framecount %d",
                            "m_createPrepareFrameFunc",0xbc4,uVar8);
        ExynosCameraFrame::setMetaData(this_00,*(camera2_shot_ext **)(this + 0x1c0));
        uVar9 = *(uint *)(*(int *)(this + 0x1c0) + 0x238);
        if (uVar9 == 0) {
          __useconds = 15000000;
        }
        else {
          __useconds = (1000 / uVar9) * 500000;
        }
        iVar3 = m_setupEntity(this,uVar6,this_00,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0
                             );
        pcVar10 = "PIPE_3AA";
        if (uVar6 == 0) {
          pcVar10 = (char *)(DAT_00099e64 + 0x99c26);
        }
        if (iVar3 != 0) {
          uVar15 = 2;
          do {
            uVar8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)this_00);
            uVar5 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x48));
            iVar13 = uVar15 + 1;
            _Var17 = __useconds;
            uVar18 = uVar9;
            iVar3 = iVar13;
            __android_log_print(5,DAT_00099e90 + 0x99c5e,DAT_00099e94 + 0x99c52,
                                "m_createPrepareFrameFunc",0xbe2,pcVar10,uVar8,uVar5,__useconds,
                                uVar9,iVar13);
            usleep(__useconds);
            this_00 = local_1cc;
            if (iVar13 < 1) {
              if ((uVar15 & 0xffff) == 0) {
                uVar8 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_1cc);
                uVar5 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                                  (*(ExynosCameraBufferManager **)(this + 0x4c));
                __android_log_print(6,DAT_00099e74 + 0x99da8,DAT_00099e78 + 0x99d9e,
                                    "m_createPrepareFrameFunc",0xbed,pcVar10,uVar8,uVar5,_Var17,
                                    uVar18,iVar3);
                goto LAB_000999c6;
              }
              break;
            }
            iVar3 = m_setupEntity(this,uVar6,local_1cc,(ExynosCameraBuffer *)0x0,
                                  (ExynosCameraBuffer *)0x0);
            uVar15 = uVar15 - 1;
          } while (iVar3 != 0);
        }
        iVar3 = (**(code **)(**(int **)pEVar16 + 0x94))();
        if (iVar3 == 1) {
          pcVar12 = *(code **)(*(int *)pEVar7 + 0x4c);
          uVar8 = *(undefined4 *)(this + 0x1f0);
          uVar5 = 1;
        }
        else {
          (**(code **)(*(int *)pEVar7 + 0x54))(pEVar7,*(undefined4 *)(this + 0x1f0),1);
          uVar5 = 0xe;
          uVar8 = *(undefined4 *)(this + 0x224);
          pcVar12 = *(code **)(*(int *)pEVar7 + 0x4c);
        }
        (*pcVar12)(pEVar7,uVar8,uVar5);
        (**(code **)(*(int *)pEVar7 + 0x48))(pEVar7,&local_1cc,uVar6);
        iVar3 = (**(code **)(*(int *)pEVar7 + 0xb8))(pEVar7,0);
        if ((((iVar3 == 0) &&
             (uVar6 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_1cc),
             uVar6 <= iVar2 - 1U)) &&
            (iVar2 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)pEVar16),
            iVar2 == 0)) && (this[0x1ca] != (ExynosCamera3)0x0)) {
          iVar14 = iVar14 + 1;
          if (iVar14 != *(int *)(this + 0x84)) {
            __android_log_print(4,DAT_00099e7c + 0x99d40,DAT_00099e80 + 0x99d38,
                                "m_createPrepareFrameFunc",0xc04,*(int *)(this + 0x84),iVar14);
          }
          *(int *)(this + 0x84) = iVar14;
        }
      }
      goto LAB_000999c6;
    }
    pEVar16 = (ExynosCamera3 *)0xbba;
    iVar2 = DAT_00099e2c + 0x999bc;
    pcVar10 = (char *)(DAT_00099e30 + 0x999be);
LAB_000999bc:
    pcVar11 = "m_createPrepareFrameFunc";
  }
  else {
    this[0x1c5] = (ExynosCamera3)0x0;
    iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
    if ((((iVar3 == 0) &&
         (iVar3 = ExynosCamera3Parameters::getUseFastenAeStable
                            (*(ExynosCamera3Parameters **)(this + 0xc)), iVar3 == 1)) &&
        (iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x114))(), iVar3 == 0)) &&
       (((iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x10c))(), iVar3 == 0 &&
         (iVar3 = (**(code **)(**(int **)(this + 0xc) + 0xa0))(), iVar3 == 0)) &&
        (this[0x1c7] == (ExynosCamera3)0x0)))) {
      this[0x1c7] = (ExynosCamera3)0x1;
      m_fastenAeStable(this,pEVar7);
    }
    iVar3 = (**(code **)(*(int *)pEVar7 + 0x30))(pEVar7);
    if (iVar3 != 0) {
      pcVar10 = "ERR(%s[%d]):m_previewFrameFactory->initPipes() failed";
      pEVar16 = (ExynosCamera3 *)0xb42;
      iVar2 = DAT_00099db4 + 0x998d4;
      goto LAB_000999bc;
    }
    pEVar16 = this + 0xc;
    iVar3 = (**(code **)(**(int **)pEVar16 + 0x110))();
    if (iVar3 == 0) {
      (**(code **)(*(int *)pEVar7 + 0xa4))(pEVar7,0);
      (**(code **)(*(int *)pEVar7 + 0xa8))(pEVar7,0);
      iVar3 = ExynosCamera3Parameters::is3aaIspOtf(*(ExynosCamera3Parameters **)pEVar16);
      if (iVar3 == 1) {
        iVar3 = (**(code **)(**(int **)pEVar16 + 0x10c))();
        if ((iVar3 == 1) && (*(int *)(this + 0x88) == 1)) {
          (**(code **)(*(int *)pEVar7 + 0x90))(pEVar7,1);
          (**(code **)(*(int *)pEVar7 + 0x98))(pEVar7,1);
          iVar13 = *(int *)(this + 0x48);
          iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,1);
          local_90[iVar3] = iVar13;
          uVar8 = 5;
          iVar3 = *(int *)pEVar7;
          iVar13 = *(int *)(this + 0x68);
        }
        else {
          iVar13 = *(int *)(this + 0x4c);
          iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,1);
          local_90[iVar3] = iVar13;
          iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                            (*(ExynosCamera3Parameters **)(this + 0xc));
          if (iVar3 == 1) {
            iVar3 = *(int *)(this + 0x68);
          }
          else {
            iVar3 = *(int *)(this + 0x48);
          }
          iVar13 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,2);
          local_90[iVar13] = iVar3;
          uVar8 = 9;
          iVar3 = *(int *)pEVar7;
          iVar13 = *(int *)(this + 0x54);
        }
        iVar3 = (**(code **)(iVar3 + 0x1c))(pEVar7,uVar8);
        piVar4 = local_90 + iVar3;
      }
      else {
        iVar13 = *(int *)(this + 0x4c);
        iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,1);
        local_90[iVar3] = iVar13;
        iVar13 = *(int *)(this + 0x48);
        iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,2);
        local_90[iVar3] = iVar13;
        iVar13 = *(int *)(this + 0x50);
        iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,3);
        local_90[iVar3] = iVar13;
        iVar13 = *(int *)(this + 0x50);
        iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,4);
        local_f8[iVar3] = iVar13;
        iVar13 = *(int *)(this + 0x54);
        iVar3 = (**(code **)(*(int *)pEVar7 + 0x1c))(pEVar7,9);
        piVar4 = local_f8 + iVar3;
      }
      *piVar4 = iVar13;
    }
    iVar3 = (**(code **)(**(int **)pEVar16 + 0x94))();
    if (iVar3 == 1) {
LAB_00099b4c:
      iVar3 = 0;
      do {
        if (local_90[iVar3] != 0) {
          iVar3 = (**(code **)(*(int *)pEVar7 + 0x60))(pEVar7,local_90,1);
          if (iVar3 != 0) {
            pEVar16 = this + 0x8c;
            pcVar11 = *(char **)(this + 0x88);
            iVar2 = DAT_00099e14 + 0x99b8e;
            pcVar10 = (char *)(DAT_00099e18 + 0x99b90);
            goto LAB_000999c0;
          }
          break;
        }
        bVar1 = iVar3 < 0x18;
        iVar3 = iVar3 + 1;
      } while (bVar1);
      iVar3 = 0;
      do {
        if (local_f8[iVar3] != 0) {
          iVar3 = (**(code **)(*(int *)pEVar7 + 0x60))(pEVar7,local_f8,4);
          if (iVar3 != 0) {
            pEVar16 = this + 0x8c;
            pcVar11 = *(char **)(this + 0x88);
            iVar2 = DAT_00099e1c + 0x99bd2;
            pcVar10 = (char *)(DAT_00099e20 + 0x99bd4);
            goto LAB_000999c0;
          }
          break;
        }
        bVar1 = iVar3 < 0x18;
        iVar3 = iVar3 + 1;
      } while (bVar1);
      iVar3 = (**(code **)(**(int **)pEVar16 + 0x2c))();
      if (iVar3 == 1) {
        iVar3 = 0;
        do {
          if (local_160[iVar3] != 0) {
            iVar3 = (**(code **)(*(int *)pEVar7 + 0x60))(pEVar7,local_160,7);
            if (iVar3 != 0) {
              pEVar16 = this + 0x8c;
              pcVar11 = *(char **)(this + 0x88);
              iVar2 = DAT_00099e24 + 0x99d7c;
              pcVar10 = (char *)(DAT_00099e28 + 0x99d7e);
              goto LAB_000999c0;
            }
            break;
          }
          bVar1 = iVar3 < 0x18;
          iVar3 = iVar3 + 1;
        } while (bVar1);
      }
      goto LAB_000998da;
    }
    local_1c8[0] = *(undefined4 *)(this + 0x58);
    iVar3 = (**(code **)(*(int *)pEVar7 + 0x60))(pEVar7,local_1c8,0xe);
    if (iVar3 == 0) goto LAB_00099b4c;
    pEVar16 = this + 0x8c;
    pcVar11 = *(char **)(this + 0x88);
    iVar2 = DAT_00099e0c + 0x99b4a;
    pcVar10 = (char *)(DAT_00099e10 + 0x99b4c);
  }
LAB_000999c0:
  __android_log_print(6,iVar2,pcVar10,pcVar11,pEVar16);
LAB_000999c6:
  iVar2 = **(int **)(DAT_00099e8c + 0x999d0) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


