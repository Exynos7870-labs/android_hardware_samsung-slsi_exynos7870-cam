/* Function: m_getBuffer   @   00067384 */
/* Signature: undefined __thiscall m_getBuffer(ExynosCameraMCPipe * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCameraMCPipe::m_getBuffer() */

void __thiscall android::ExynosCameraMCPipe::m_getBuffer(ExynosCameraMCPipe *this)

{
  bool bVar1;
  int iVar2;
  ExynosCameraBuffer *this_00;
  ExynosCameraMCPipe *pEVar3;
  int *piVar4;
  ExynosCameraMCPipe *pEVar5;
  ExynosCameraMCPipe *pEVar6;
  int iVar7;
  ExynosCameraMCPipe *pEVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ExynosCameraMCPipe **ppEVar16;
  ExynosCameraFrame *pEVar17;
  ExynosCameraActivityControl *this_01;
  code *pcVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  ExynosCameraMCPipe *local_990;
  char *local_98c;
  undefined4 local_988;
  ExynosCameraMCPipe *local_984;
  ExynosCameraMCPipe *local_980;
  ExynosCameraMCPipe *local_97c;
  ExynosCameraMCPipe *local_978;
  ExynosCameraMCPipe *local_974;
  int local_970;
  ExynosCameraMCPipe *local_924;
  ExynosCameraMCPipe *local_920;
  ExynosCameraMCPipe *local_91c;
  ExynosCameraMCPipe *local_918;
  ExynosCameraMCPipe *local_914;
  ExynosCameraMCPipe *local_910;
  undefined1 *local_90c;
  ExynosCameraMCPipe *local_908;
  ExynosCameraMCPipe *local_904;
  ExynosCameraMCPipe **local_900;
  ExynosCameraMCPipe *local_8fc;
  ExynosCameraMCPipe *local_8f8;
  ExynosCameraMCPipe *local_8f4;
  ExynosCameraMCPipe *local_8f0;
  int local_8ec [2];
  ExynosCameraFrame *local_8e4;
  ExynosCameraMCPipe *local_8e0 [18];
  ExynosCameraMCPipe *local_898 [18];
  undefined4 auStack_850 [475];
  int local_e4 [29];
  ExynosCameraMCPipe *local_70 [17];
  undefined1 local_2c [4];
  int local_28;
  
  this_00 = (ExynosCameraBuffer *)local_898;
  iVar13 = 0x828;
  local_28 = **(int **)(DAT_0006824c + 0x673a0);
  local_8e4 = (ExynosCameraFrame *)0x0;
  local_8f0 = this;
  do {
    iVar2 = ExynosCameraBuffer::ExynosCameraBuffer(this_00);
    iVar13 = iVar13 + -0x74;
    this_00 = (ExynosCameraBuffer *)(iVar2 + 0x74);
  } while (iVar13 != 0);
  __aeabi_memclr8(local_70,0x48);
  iVar13 = 0;
  do {
    local_8e0[iVar13] = (ExynosCameraMCPipe *)0xfffffffe;
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x12);
  pEVar3 = (ExynosCameraMCPipe *)
           ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)(local_8f0 + 0x1654),
                      &local_8e4);
  pEVar6 = local_8f0;
  if (pEVar3 == (ExynosCameraMCPipe *)0xffffff92) {
    local_990 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x1ac;
    local_98c = "m_getBuffer";
    local_988 = 0x793;
    __android_log_print(5,DAT_00068314 + 0x674fe,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):requestFrameQ wait timeout",
                        *(undefined4 *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0xfc0));
    goto LAB_0006822c;
  }
  if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
    local_990 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x1ac;
    local_98c = "m_getBuffer";
    local_988 = 0x796;
    local_984 = pEVar3;
    __android_log_print(6,DAT_00068354 + 0x6753a,DAT_00068358 + 0x67534,
                        *(undefined4 *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0xfc0));
    goto LAB_0006822c;
  }
  iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
  if (local_8e4 == (ExynosCameraFrame *)0x0) {
    uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
    local_990 = local_8f0 + iVar13 + 0x1ac;
    local_988 = 0x79c;
    iVar13 = DAT_0006830c + 0x67562;
    pcVar12 = (char *)(DAT_00068310 + 0x67564);
  }
  else {
    if (*(int *)(local_8f0 + iVar13 + 0xfd0) == 1) {
      gettimeofday((timeval *)(local_8e4 + *(int *)(local_8f0 + 0xdc0) * 0x10 + 0x832c),
                   (__timezone_ptr_t)0x0);
      ExynosCameraFrame::printFrameDelayTimer((int)local_8e4,1000000);
      iVar13 = *(int *)(*(int *)pEVar6 + -0xc);
    }
    piVar4 = *(int **)(local_8f0 + iVar13 + 0x78);
    if (piVar4 == (int *)0x0) {
LAB_0006781a:
      iVar13 = (**(code **)(**(int **)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 4) + 0x8c))
                         ();
      if ((((iVar13 == 1) &&
           (iVar13 = *(int *)(*(int *)local_8f0 + -0xc), *(int *)(local_8f0 + iVar13 + 0xfd0) == 0))
          && (*(int *)(local_8f0 + iVar13 + 0x2b4) != 0)) &&
         (local_8f0[iVar13 + 0xfda] != (ExynosCameraMCPipe)0x0)) {
        ExynosCameraFrame::incRef(local_8e4);
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                    (local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x2b4),&local_8e4);
      }
      piVar4 = local_e4;
      iVar20 = 0x11c8;
      local_908 = local_8f0 + 0x1650;
      iVar2 = 0;
      local_910 = local_8f0 + 0x88c;
      local_90c = local_2c;
      local_900 = local_8e0 + 0x11;
      local_91c = (ExynosCameraMCPipe *)0x0;
      iVar21 = 0;
      iVar13 = 0;
      local_8fc = (ExynosCameraMCPipe *)0x0;
      do {
        pEVar3 = local_8f0;
        pEVar6 = (ExynosCameraMCPipe *)(iVar13 + 0x11);
        if (*(int *)(local_8f0 + iVar13 * 4 + *(int *)(*(int *)local_8f0 + -0xc) + 0xbc) != 0) {
          pEVar5 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x84))(local_8f0,pEVar6);
          iVar7 = *(int *)(*(int *)pEVar3 + -0xc);
          if ((int)pEVar5 < 0) {
            uVar19 = *(undefined4 *)(pEVar3 + iVar7 + 0xfc0);
            local_990 = pEVar3 + iVar7 + 0x1ac;
            local_988 = 0x81c;
            iVar13 = DAT_000682dc + 0x67fde;
            pcVar12 = (char *)(DAT_000682e0 + 0x67fe0);
            local_984 = pEVar6;
            goto LAB_00068222;
          }
          if ((*(int *)(pEVar3 + iVar13 * 4 + iVar7 + 0xbc) == 0) ||
             (iVar7 = ExynosCameraFrame::getRequest(local_8e4,(uint)pEVar5), iVar7 != 1))
          goto LAB_00067f3e;
          pEVar3 = local_8fc;
          if (local_8fc == (ExynosCameraMCPipe *)0x0) {
            pEVar3 = pEVar5;
          }
          local_8f8 = pEVar5;
          local_8f4 = pEVar6;
          if ((local_8fc == (ExynosCameraMCPipe *)0x0 && pEVar3 == (ExynosCameraMCPipe *)0x9) &&
             (pEVar5 = (ExynosCameraMCPipe *)
                       m_checkPolling(local_8f0,
                                      *(ExynosCameraNode **)
                                       (local_8f0 +
                                       iVar13 * 4 + *(int *)(*(int *)local_8f0 + -0xc) + 0xbc)),
             pEVar3 = local_8f0, (ExynosCameraMCPipe *)0x7fffffff < pEVar5)) {
            iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
            uVar19 = *(undefined4 *)(local_8f0 + iVar7 + 0xfc0);
            local_984 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            pEVar6 = local_8f4;
            local_990 = pEVar3 + iVar7 + 0x1ac;
            local_98c = "m_getBuffer";
            local_988 = 0x828;
            local_980 = pEVar5;
            __android_log_print(6,DAT_00068360 + 0x67940,DAT_00068364 + 0x67930,uVar19);
          }
          local_904 = (ExynosCameraMCPipe *)
                      (**(code **)(**(int **)(local_8f0 +
                                             iVar13 * 4 + *(int *)(*(int *)local_8f0 + -0xc) + 0xbc)
                                  + 0xcc))
                                (*(int **)(local_8f0 +
                                          iVar13 * 4 + *(int *)(*(int *)local_8f0 + -0xc) + 0xbc),
                                 piVar4,(int)local_900 + iVar21);
          pEVar3 = local_8f0;
          ppEVar16 = local_900;
          *(ExynosCameraMCPipe **)(local_90c + iVar13 * 4) = local_904;
          if (local_904 != (ExynosCameraMCPipe *)0x0) {
            local_918 = local_900[iVar13];
            iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
            local_914 = *(ExynosCameraMCPipe **)(local_8f0 + iVar7 + 0xfc0);
            iVar14 = *(int *)local_908;
            local_97c = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_990 = pEVar3 + iVar7 + 0x1ac;
            local_984 = (ExynosCameraMCPipe *)(iVar14 + iVar20);
            local_98c = "m_getBuffer";
            local_988 = 0x834;
            local_980 = local_918;
            local_978 = local_904;
            __android_log_print(6,DAT_000683a0 + 0x679ce,DAT_000683a4 + 0x679c0,local_914);
            pEVar17 = local_8e4;
            if ((int)ppEVar16[iVar13] < 0) {
              uVar11 = (**(code **)(*(int *)local_8f0 + 0x7c))();
              pEVar6 = local_8f4;
              pEVar5 = (ExynosCameraMCPipe *)
                       ExynosCameraFrame::getDstBuffer
                                 (pEVar17,uVar11,(ExynosCameraBuffer *)piVar4,(uint)local_8f4);
              pEVar3 = local_8f0;
              if (pEVar5 == (ExynosCameraMCPipe *)0x0) {
                *piVar4 = -2;
                local_900[iVar13] = (ExynosCameraMCPipe *)0xfffffffe;
              }
              else {
                iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
                uVar19 = *(undefined4 *)(local_8f0 + iVar7 + 0xfc0);
                local_984 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                pEVar6 = local_8f4;
                local_990 = pEVar3 + iVar7 + 0x1ac;
                local_98c = "m_getBuffer";
                local_988 = 0x83d;
                local_980 = pEVar5;
                __android_log_print(6,DAT_000683b0 + 0x67a42,DAT_000683b4 + 0x67a32,uVar19);
              }
              ExynosCameraFrame::setRequest(local_8e4,(uint)local_8f8,false);
            }
            else {
              local_8e4 = *(ExynosCameraFrame **)(local_910 + iVar2 * 2 + (int)ppEVar16[iVar13] * 4)
              ;
              pEVar6 = local_8f4;
            }
            pEVar17 = local_8e4;
            if (local_8e4 == (ExynosCameraFrame *)0x0) {
              local_984 = local_898[iVar13 + -1];
              uVar19 = *(undefined4 *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0xfc0);
              local_990 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x1ac;
              local_988 = 0x845;
              iVar13 = DAT_000682d8 + 0x68222;
              goto LAB_00068220;
            }
            uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
            pEVar5 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBufferState(pEVar17,uVar19,5,pEVar6);
            pEVar3 = local_8f0;
            if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
              iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
              uVar19 = *(undefined4 *)(local_8f0 + iVar7 + 0xfc0);
              local_914 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x7c))();
              local_980 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8e4);
              pEVar6 = local_8f4;
              local_990 = pEVar3 + iVar7 + 0x1ac;
              local_98c = "m_getBuffer";
              local_988 = 0x84d;
              local_984 = local_914;
              local_97c = pEVar5;
              __android_log_print(6,DAT_000683a8 + 0x67ac4,DAT_000683ac + 0x67ab0,uVar19);
            }
          }
          pEVar3 = local_904;
          if (((local_8f8 == (ExynosCameraMCPipe *)0x2) && (local_904 == (ExynosCameraMCPipe *)0x0))
             && (pEVar3 = (ExynosCameraMCPipe *)0x0, -1 < *piVar4)) {
            iVar7 = piVar4[piVar4[1] + 0x11];
            local_8ec[0] = 0;
            local_8ec[1] = 0;
            (**(code **)(**(int **)(local_8f0 +
                                   iVar13 * 4 + *(int *)(*(int *)local_8f0 + -0xc) + 0xbc) + 0x44))
                      (*(int **)(local_8f0 + iVar13 * 4 + *(int *)(*(int *)local_8f0 + -0xc) + 0xbc)
                       ,local_8ec,local_8ec + 1,0);
            pEVar5 = local_8f0;
            pEVar6 = local_8f4;
            if (iVar7 == 0) {
              pEVar3 = (ExynosCameraMCPipe *)0x0;
            }
            else {
              pEVar3 = (ExynosCameraMCPipe *)0x0;
              if (local_8ec[0] == 0x56595559) {
                iVar15 = *(int *)(iVar7 + 0x30);
                iVar14 = piVar4[0x12] + (int)*(ExynosCameraMCPipe **)(iVar7 + 0x2c) * iVar15 * 2;
                if ((*(short *)(iVar14 + -2) == 0) && (*(short *)(iVar14 + -4) == 0)) {
                  local_918 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc);
                  local_904 = *(ExynosCameraMCPipe **)(local_918 + 0xfc0);
                  local_914 = *(ExynosCameraMCPipe **)(iVar7 + 0x2c);
                  local_984 = (ExynosCameraMCPipe *)
                              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                        ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                  local_980 = *(ExynosCameraMCPipe **)(iVar7 + 4);
                  local_990 = local_918 + 0x1ac;
                  local_98c = "m_getBuffer";
                  local_97c = (ExynosCameraMCPipe *)*piVar4;
                  local_978 = (ExynosCameraMCPipe *)(*(int *)local_908 + iVar20);
                  local_988 = 0x868;
                  local_974 = local_914;
                  local_970 = iVar15;
                  __android_log_print(6,DAT_00068390 + 0x67b98,DAT_00068394 + 0x67b9e,local_904);
                  pEVar17 = local_8e4;
                  uVar19 = (**(code **)(*(int *)pEVar5 + 0x7c))(pEVar5);
                  pEVar6 = local_8f4;
                  pEVar5 = (ExynosCameraMCPipe *)
                           ExynosCameraFrame::setDstBufferState(pEVar17,uVar19,5,local_8f4);
                  pEVar3 = local_8f0;
                  if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
                    iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
                    uVar19 = *(undefined4 *)(local_8f0 + iVar7 + 0xfc0);
                    local_904 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x7c))();
                    local_980 = (ExynosCameraMCPipe *)
                                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                          ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                    pEVar6 = local_8f4;
                    local_990 = pEVar3 + iVar7 + 0x1ac;
                    local_98c = "m_getBuffer";
                    local_988 = 0x86d;
                    local_984 = local_904;
                    local_97c = pEVar5;
                    __android_log_print(6,DAT_00068398 + 0x67c04,DAT_0006839c + 0x67bf0,uVar19);
                  }
                  *(undefined4 *)(local_90c + iVar13 * 4) = 0xffffffda;
                  pEVar3 = (ExynosCameraMCPipe *)0xffffffda;
                }
                else {
                  pEVar3 = (ExynosCameraMCPipe *)0x0;
                }
              }
            }
          }
          local_8fc = local_8fc + 1;
          pEVar5 = local_900[iVar13];
          if (-1 < (int)pEVar5) {
            *(undefined4 *)(local_910 + iVar13 * 0x80 + (int)pEVar5 * 4) = 0;
            *(int *)(local_8f0 + iVar13 * 4 + 0xcd0) = *(int *)(local_8f0 + iVar13 * 4 + 0xcd0) + -1
            ;
            if (pEVar3 == (ExynosCameraMCPipe *)0x0) {
              if (pEVar5 != (ExynosCameraMCPipe *)*piVar4) {
                local_8e4 = *(ExynosCameraFrame **)(local_910 + iVar13 * 0x80 + (int)pEVar5 * 4);
              }
              pEVar17 = local_8e4;
              uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
              pEVar8 = (ExynosCameraMCPipe *)
                       ExynosCameraFrame::setDstBufferState(pEVar17,uVar19,1,pEVar6);
              pEVar5 = local_8f0;
              pEVar3 = local_8f8;
              if (pEVar8 != (ExynosCameraMCPipe *)0x0) {
                iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
                local_904 = *(ExynosCameraMCPipe **)(local_8f0 + iVar7 + 0xfc0);
                local_980 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                pEVar6 = local_8f4;
                local_990 = pEVar5 + iVar7 + 0x1ac;
                local_98c = "m_getBuffer";
                local_988 = 0x884;
                local_984 = pEVar3;
                local_97c = pEVar8;
                __android_log_print(6,DAT_00068380 + 0x67cb0,DAT_00068384 + 0x67cb2,local_904);
              }
              pEVar17 = local_8e4;
              local_904 = (ExynosCameraMCPipe *)(((uint)pEVar3 % 100) % 0x1a);
              uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
              iVar7 = *piVar4;
              iVar14 = piVar4[1];
              iVar15 = 0x6c;
              piVar9 = piVar4 + 2;
              ppEVar16 = &local_990;
              local_924 = pEVar6;
              do {
                iVar15 = iVar15 + -4;
                *ppEVar16 = (ExynosCameraMCPipe *)*piVar9;
                piVar9 = piVar9 + 1;
                ppEVar16 = ppEVar16 + 1;
              } while (iVar15 != 0);
              local_920 = local_904;
              pEVar3 = (ExynosCameraMCPipe *)
                       ExynosCameraFrame::setDstBuffer(pEVar17,uVar19,iVar7,iVar14);
              pEVar6 = local_8f0;
              if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
                iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
                local_904 = *(ExynosCameraMCPipe **)(local_8f0 + iVar7 + 0xfc0);
                local_984 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                local_990 = pEVar6 + iVar7 + 0x1ac;
                local_98c = "m_getBuffer";
                local_988 = 0x88a;
                local_980 = pEVar3;
                __android_log_print(6,DAT_00068370 + 0x67d56,DAT_00068374 + 0x67d4e,local_904);
                iVar7 = *(int *)(*(int *)pEVar6 + -0xc);
                if (*(ExynosCameraBufferManager **)(pEVar6 + iVar13 * 4 + iVar7 + 0x4c) ==
                    (ExynosCameraBufferManager *)0x0) {
LAB_00067d7e:
                  pEVar6 = local_8f0;
                  uVar19 = *(undefined4 *)(local_8f0 + iVar7 + 0xfc0);
                  local_980 = (ExynosCameraMCPipe *)
                              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                        ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                  local_990 = pEVar6 + iVar7 + 0x1ac;
                  local_98c = "m_getBuffer";
                  local_988 = 0x891;
                  local_984 = local_8f4;
                  local_97c = pEVar3;
                  __android_log_print(6,DAT_00068378 + 0x67db8,DAT_0006837c + 0x67da6,uVar19);
                }
                else {
                  pEVar3 = (ExynosCameraMCPipe *)
                           ExynosCameraBufferManager::putBuffer
                                     (*(ExynosCameraBufferManager **)
                                       (pEVar6 + iVar13 * 4 + iVar7 + 0x4c),*piVar4,0);
                  if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
                    iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
                    goto LAB_00067d7e;
                  }
                }
                ExynosCameraFrame::setRequest(local_8e4,(uint)local_8f8,false);
              }
              pEVar17 = local_8e4;
              uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
              pEVar6 = local_8f4;
              pEVar5 = (ExynosCameraMCPipe *)
                       ExynosCameraFrame::setDstBufferState(pEVar17,uVar19,4,local_8f4);
              pEVar3 = local_8f0;
              if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
                iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
                uVar19 = *(undefined4 *)(local_8f0 + iVar7 + 0xfc0);
                local_8f8 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x7c))();
                local_980 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                pEVar6 = local_8f4;
                local_990 = pEVar3 + iVar7 + 0x1ac;
                local_98c = "m_getBuffer";
                local_988 = 0x89a;
                local_984 = local_8f8;
                local_97c = pEVar5;
                __android_log_print(6,DAT_00068368 + 0x67e28,DAT_0006836c + 0x67e14,uVar19);
              }
              local_91c = local_91c + 1;
            }
          }
          pEVar3 = local_8f0;
          if ((*(int *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x78) != 0) &&
             ((*(uint *)(*(int *)local_908 + iVar13 * 4 + 0x44) & 0xfffffffe) != 200)) {
            bVar1 = (bool)(**(code **)(*(int *)local_8f0 + 0x7c))(local_8f0);
            iVar7 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_898,bVar1);
            pEVar5 = (ExynosCameraMCPipe *)auStack_850[iVar7];
            bVar1 = (bool)(**(code **)(*(int *)pEVar3 + 0x84))(pEVar3,local_8f4);
            iVar7 = ExynosCameraBuffer::getMetaPlaneIndex((int)piVar4,bVar1);
            pEVar6 = local_8f0;
            pEVar3 = (ExynosCameraMCPipe *)piVar4[iVar7 + 0x12];
            if ((pEVar5 == (ExynosCameraMCPipe *)0x0) || (pEVar3 == (ExynosCameraMCPipe *)0x0)) {
              iVar7 = *(int *)(*(int *)local_8f0 + -0xc);
              local_8f8 = *(ExynosCameraMCPipe **)(local_8f0 + iVar7 + 0xfc0);
              local_984 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8e4);
              local_990 = pEVar6 + iVar7 + 0x1ac;
              local_98c = "m_getBuffer";
              local_988 = 0x8b8;
              local_980 = pEVar5;
              local_97c = pEVar3;
              __android_log_print(6,DAT_00068388 + 0x67f3a,DAT_0006838c + 0x67f2e,local_8f8);
              pEVar6 = local_8f4;
            }
            else {
              __aeabi_memcpy(pEVar3 + 0x1a0,pEVar5 + 0x1a0,0x588);
              __aeabi_memcpy(pEVar3 + 0x4b20,pEVar5 + 0x4b20,13000);
              __aeabi_memcpy(pEVar3 + 0x2730,pEVar5 + 0x2730,0x1820);
              *(undefined4 *)pEVar3 = *(undefined4 *)pEVar5;
              *(undefined4 *)(pEVar3 + 0xf4) = *(undefined4 *)(pEVar5 + 0xf4);
              *(undefined4 *)(pEVar3 + 0xf8) = *(undefined4 *)(pEVar5 + 0xf8);
              *(undefined4 *)(pEVar3 + 0xfc) = *(undefined4 *)(pEVar5 + 0xfc);
              *(undefined4 *)(pEVar3 + 0x100) = *(undefined4 *)(pEVar5 + 0x100);
              *(undefined4 *)(pEVar3 + 0x29a0) = *(undefined4 *)(pEVar5 + 0x29a0);
              *(undefined4 *)(pEVar3 + 0x7de8) = *(undefined4 *)(pEVar5 + 0x7de8);
              *(undefined4 *)(pEVar3 + 0x4738) = *(undefined4 *)(pEVar5 + 0x4738);
              pEVar6 = local_8f4;
            }
          }
        }
LAB_00067f3e:
        pEVar3 = local_91c;
        iVar2 = iVar2 + -0x40;
        iVar20 = iVar20 + -0x100;
        iVar21 = iVar21 + -4;
        piVar4 = piVar4 + -0x1d;
        iVar13 = iVar13 + -1;
      } while (1 < (int)pEVar6);
      iVar13 = 0;
      pEVar6 = (ExynosCameraMCPipe *)0x0;
      do {
        ppEVar16 = local_70 + iVar13;
        iVar13 = iVar13 + 1;
        pEVar6 = (ExynosCameraMCPipe *)((uint)pEVar6 | (uint)*ppEVar16);
      } while (iVar13 != 0x12);
      if ((local_91c == (ExynosCameraMCPipe *)0x0) || (pEVar6 != (ExynosCameraMCPipe *)0x0)) {
        iVar13 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_8e4);
        uVar19 = *(undefined4 *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0xfc0);
        pEVar5 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x1ac;
        if (iVar13 == 5) {
          pEVar8 = (ExynosCameraMCPipe *)
                   ExynosCameraActivityUCTL::getDeviceRotation
                             ((ExynosCameraActivityUCTL *)local_8e4);
          local_980 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_988 = 0x8ce;
          local_97c = pEVar3;
          uVar10 = 4;
          iVar13 = DAT_000682ec + 0x67fc0;
          iVar2 = DAT_000682f0 + 0x67fc2;
          local_984 = pEVar8;
          local_978 = pEVar6;
        }
        else {
          local_984 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          iVar2 = DAT_000682e8 + 0x6804a;
          local_988 = 0x8d3;
          uVar10 = 6;
          local_980 = pEVar3;
          iVar13 = DAT_000682e4 + 0x68058;
          local_97c = pEVar6;
        }
        local_98c = "m_getBuffer";
        local_990 = pEVar5;
        __android_log_print(uVar10,iVar13,iVar2,uVar19);
        ExynosCameraFrame::setFrameState(local_8e4,3);
        pEVar17 = local_8e4;
        uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
        pEVar3 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar17,uVar19,5);
        pEVar6 = local_8f0;
        if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
          iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
          uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
          pEVar5 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x7c))();
          local_980 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_990 = pEVar6 + iVar13 + 0x1ac;
          local_98c = "m_getBuffer";
          local_988 = 0x8dd;
          local_984 = pEVar5;
          local_97c = pEVar3;
          __android_log_print(6,DAT_000682f4 + 0x680b4,DAT_000682f8 + 0x680b6,uVar19);
        }
        pEVar6 = (ExynosCameraMCPipe *)0x1;
        iVar13 = DAT_000682fc + 0x680cc;
        iVar2 = DAT_00068300 + 0x680ce;
        do {
          uVar11 = (**(code **)(*(int *)local_8f0 + 0x84))(local_8f0,pEVar6);
          if ((-1 < (int)uVar11) &&
             (iVar20 = ExynosCameraFrame::getRequest(local_8e4,uVar11), pEVar17 = local_8e4,
             iVar20 == 1)) {
            uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
            pEVar5 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBufferState(pEVar17,uVar19,5,pEVar6);
            pEVar3 = local_8f0;
            if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
              iVar20 = *(int *)(*(int *)local_8f0 + -0xc);
              uVar19 = *(undefined4 *)(local_8f0 + iVar20 + 0xfc0);
              pEVar8 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x7c))();
              local_97c = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8e4);
              local_990 = pEVar3 + iVar20 + 0x1ac;
              local_98c = "m_getBuffer";
              local_988 = 0x8ed;
              local_984 = pEVar8;
              local_980 = pEVar6;
              local_978 = pEVar5;
              __android_log_print(6,iVar13,iVar2,uVar19);
            }
          }
          pEVar6 = pEVar6 + 1;
        } while (pEVar6 != (ExynosCameraMCPipe *)0x12);
      }
      pEVar3 = (ExynosCameraMCPipe *)(**(code **)(*(int *)local_8f0 + 0x108))(local_8f0,local_8e4,1)
      ;
      pEVar6 = local_8f0;
      if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
        iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
        uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
        local_984 = (ExynosCameraMCPipe *)
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_8e4);
        local_990 = pEVar6 + iVar13 + 0x1ac;
        local_98c = "m_getBuffer";
        local_988 = 0x8f7;
        local_980 = pEVar3;
        __android_log_print(6,DAT_00068304 + 0x68186,DAT_00068308 + 0x6818a,uVar19);
      }
      pEVar6 = local_8f0;
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                  (local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x2b0),&local_8e4);
      iVar13 = (**(code **)(**(int **)(pEVar6 + *(int *)(*(int *)pEVar6 + -0xc) + 4) + 0x8c))();
      iVar2 = *(int *)(*(int *)pEVar6 + -0xc);
      if ((iVar13 != 1) || (*(int *)(local_8f0 + iVar2 + 0xfd0) == 1)) {
        if ((*(ExynosCameraList<android::ExynosCameraFrame*> **)(local_8f0 + iVar2 + 0x2b4) !=
             (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) &&
           (local_8f0[iVar2 + 0xfda] != (ExynosCameraMCPipe)0x0)) {
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(local_8f0 + iVar2 + 0x2b4),
                     &local_8e4);
        }
      }
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
      } while (iVar13 != 0x12);
      goto LAB_0006822c;
    }
    pEVar5 = (ExynosCameraMCPipe *)(**(code **)(*piVar4 + 0xcc))(piVar4,local_898,local_8e0);
    pEVar3 = local_8e0[0];
    pEVar6 = local_8f0;
    local_70[0] = pEVar5;
    if (pEVar5 == (ExynosCameraMCPipe *)0x0) {
      if (-1 < (int)local_8e0[0]) {
        pEVar17 = *(ExynosCameraFrame **)(local_8f0 + (int)local_8e0[0] * 4 + 0xc);
        local_8e4 = pEVar17;
        uVar11 = (**(code **)(*(int *)local_8f0 + 0x7c))();
        pEVar6 = (ExynosCameraMCPipe *)
                 ExynosCameraFrame::getSrcBuffer(pEVar17,uVar11,(ExynosCameraBuffer *)local_898);
        pEVar17 = local_8e4;
        if (pEVar6 != (ExynosCameraMCPipe *)0x0) {
          pEVar3 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc);
          uVar19 = *(undefined4 *)(pEVar3 + 0xfc0);
          local_984 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_988 = 0x7e8;
          iVar13 = DAT_000682b4 + 0x675c4;
          iVar2 = DAT_000682b8 + 0x675c6;
          local_980 = pEVar6;
          goto LAB_0006777e;
        }
        if (local_8e0[0] != local_898[0]) {
          uVar11 = (**(code **)(*(int *)local_8f0 + 0x7c))();
          pEVar3 = (ExynosCameraMCPipe *)
                   ExynosCameraFrame::getSrcBuffer(pEVar17,uVar11,(ExynosCameraBuffer *)local_898);
          pEVar6 = local_8f0;
          if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
            iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
            uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
            local_984 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_990 = pEVar6 + iVar13 + 0x1ac;
            local_98c = "m_getBuffer";
            local_988 = 0x7ee;
            local_980 = pEVar3;
            __android_log_print(6,DAT_000682bc + 0x676a2,DAT_000682c0 + 0x676a6,uVar19);
          }
        }
        pEVar17 = local_8e4;
        uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
        pEVar3 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar17,uVar19,4);
        pEVar6 = local_8f0;
        if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
          iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
          uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
          local_984 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_990 = pEVar6 + iVar13 + 0x1ac;
          local_98c = "m_getBuffer";
          local_988 = 0x7f5;
          local_980 = pEVar3;
          __android_log_print(6,DAT_000682c4 + 0x676f8,DAT_000682c8 + 0x676fc,uVar19);
        }
        iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
        if (*(int *)(local_8f0 + iVar13 + 0xfd0) == 0) {
          this_01 = *(ExynosCameraActivityControl **)(local_8f0 + iVar13 + 0x6c);
          iVar13 = (**(code **)(*(int *)local_8f0 + 0x7c))(local_8f0);
          ExynosCameraActivityControl::activityAfterExecFunc(this_01,iVar13,local_898);
        }
        goto LAB_00067786;
      }
      uVar19 = *(undefined4 *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0xfc0);
      local_990 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x1ac;
      local_988 = 0x7da;
      local_984 = local_8e0[0];
      iVar13 = DAT_000682d4 + 0x67648;
    }
    else {
      iVar2 = *(int *)(local_8f0 + 0x1650);
      iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
      uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
      local_97c = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8e4);
      local_984 = (ExynosCameraMCPipe *)(iVar2 + 200);
      local_990 = pEVar6 + iVar13 + 0x1ac;
      local_98c = "m_getBuffer";
      local_988 = 0x7b0;
      local_980 = pEVar3;
      local_978 = pEVar5;
      __android_log_print(6,DAT_0006825c + 0x674ac,DAT_00068260 + 0x674ae,uVar19);
      pEVar17 = local_8e4;
      if ((int)local_8e0[0] < 0) {
        uVar11 = (**(code **)(*(int *)local_8f0 + 0x7c))();
        pEVar3 = (ExynosCameraMCPipe *)
                 ExynosCameraFrame::getSrcBuffer(pEVar17,uVar11,(ExynosCameraBuffer *)local_898);
        pEVar6 = local_8f0;
        if (pEVar3 == (ExynosCameraMCPipe *)0x0) {
          local_898[0] = (ExynosCameraMCPipe *)0xfffffffe;
        }
        else {
          iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
          uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
          local_984 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_990 = pEVar6 + iVar13 + 0x1ac;
          local_98c = "m_getBuffer";
          local_988 = 0x7c7;
          local_980 = pEVar3;
          __android_log_print(6,DAT_00068264 + 0x67616,DAT_00068268 + 0x6761a,uVar19);
        }
      }
      else {
        local_8e4 = *(ExynosCameraFrame **)(local_8f0 + (int)local_8e0[0] * 4 + 0xc);
      }
      pEVar17 = local_8e4;
      if (local_8e4 != (ExynosCameraFrame *)0x0) {
        uVar19 = (**(code **)(*(int *)local_8f0 + 0x7c))();
        pEVar6 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar17,uVar19,5);
        if (pEVar6 != (ExynosCameraMCPipe *)0x0) {
          pEVar3 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc);
          uVar19 = *(undefined4 *)(pEVar3 + 0xfc0);
          local_984 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_988 = 0x7d6;
          iVar13 = DAT_0006826c + 0x6777c;
          iVar2 = DAT_00068270 + 0x67780;
          local_980 = pEVar6;
LAB_0006777e:
          local_990 = pEVar3 + 0x1ac;
          local_98c = "m_getBuffer";
          __android_log_print(6,iVar13,iVar2,uVar19);
        }
LAB_00067786:
        pEVar6 = local_8f0;
        if (-1 < (int)local_8e0[0]) {
          pcVar18 = *(code **)(*(int *)local_8f0 + 0x100);
          bVar1 = (bool)(**(code **)(*(int *)local_8f0 + 0x7c))(local_8f0);
          iVar13 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_898,bVar1);
          local_990 = (ExynosCameraMCPipe *)0x0;
          pEVar3 = (ExynosCameraMCPipe *)
                   (*pcVar18)(pEVar6,auStack_850[iVar13],local_898[0],local_8e4);
          pEVar6 = local_8f0;
          if (pEVar3 != (ExynosCameraMCPipe *)0x0) {
            iVar13 = *(int *)(*(int *)local_8f0 + -0xc);
            uVar19 = *(undefined4 *)(local_8f0 + iVar13 + 0xfc0);
            local_984 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_990 = pEVar6 + iVar13 + 0x1ac;
            local_98c = "m_getBuffer";
            local_988 = 0x803;
            local_980 = pEVar3;
            __android_log_print(6,DAT_000682cc + 0x677fe,DAT_000682d0 + 0x67802,uVar19);
          }
          *(undefined4 *)(local_8f0 + (int)local_8e0[0] * 4 + 0xc) = 0;
          *(int *)(local_8f0 + 0xc8c) = *(int *)(local_8f0 + 0xc8c) + -1;
        }
        goto LAB_0006781a;
      }
      uVar19 = *(undefined4 *)(local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0xfc0);
      local_990 = local_8f0 + *(int *)(*(int *)local_8f0 + -0xc) + 0x1ac;
      local_988 = 0x7ce;
      local_984 = local_8e0[0];
      iVar13 = DAT_00068274 + 0x68006;
    }
LAB_00068220:
    pcVar12 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid DQ buffer index(%d)";
  }
LAB_00068222:
  local_98c = "m_getBuffer";
  __android_log_print(6,iVar13,pcVar12,uVar19);
LAB_0006822c:
  iVar13 = **(int **)(DAT_0006835c + 0x68236) - local_28;
  if (iVar13 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar13);
}


