/* Function: m_getBuffer   @   00067314 */
/* Signature: undefined __thiscall m_getBuffer(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_getBuffer() */

void __thiscall android::ExynosCameraMCPipe::m_getBuffer(ExynosCameraMCPipe *this)

{
  bool bVar1;
  int iVar2;
  ExynosCameraBuffer *this_00;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  ExynosCameraMCPipe *pEVar14;
  ExynosCameraMCPipe **ppEVar15;
  ExynosCameraFrame *pEVar16;
  ExynosCameraActivityControl *this_01;
  code *pcVar17;
  undefined4 uVar18;
  ExynosCameraMCPipe *local_978;
  char *local_974;
  undefined4 local_970;
  undefined4 *local_96c;
  undefined4 *local_968;
  undefined4 *local_964;
  undefined4 *local_960;
  undefined4 *local_90c;
  uint local_908;
  undefined4 *local_900;
  ExynosCameraMCPipe *local_8fc;
  undefined4 **local_8f8;
  ExynosCameraMCPipe *local_8f4;
  undefined4 **local_8f0;
  undefined4 *local_8ec;
  int local_8e8;
  ExynosCameraFrame *local_8e4;
  undefined4 *local_8e0 [18];
  undefined4 *local_898 [18];
  uint auStack_850 [504];
  undefined4 *local_70 [18];
  int local_28;
  
  iVar13 = 0x828;
  local_28 = **(int **)(DAT_000680a0 + 0x6732c);
  local_8e4 = (ExynosCameraFrame *)0x0;
  this_00 = (ExynosCameraBuffer *)local_898;
  do {
    iVar2 = ExynosCameraBuffer::ExynosCameraBuffer(this_00);
    iVar13 = iVar13 + -0x74;
    this_00 = (ExynosCameraBuffer *)(iVar2 + 0x74);
  } while (iVar13 != 0);
  __aeabi_memclr8(local_70,0x48);
  iVar13 = 0;
  do {
    local_8e0[iVar13] = (undefined4 *)0xfffffffe;
    iVar13 = iVar13 + 1;
  } while (iVar13 != 0x12);
  puVar3 = (undefined4 *)
           ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1654),&local_8e4)
  ;
  if (puVar3 == (undefined4 *)0xffffff92) {
    local_978 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    local_974 = "m_getBuffer";
    local_970 = 0x793;
    __android_log_print(5,DAT_00068168 + 0x67488,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):requestFrameQ wait timeout",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
    goto LAB_00068080;
  }
  if (puVar3 != (undefined4 *)0x0) {
    local_978 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    local_974 = "m_getBuffer";
    local_970 = 0x796;
    local_96c = puVar3;
    __android_log_print(6,DAT_000681a8 + 0x674c4,DAT_000681ac + 0x674be,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
    goto LAB_00068080;
  }
  iVar13 = *(int *)(*(int *)this + -0xc);
  if (local_8e4 == (ExynosCameraFrame *)0x0) {
    uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
    local_978 = this + iVar13 + 0x1ac;
    local_970 = 0x79c;
    iVar13 = DAT_00068160 + 0x674ec;
    pcVar12 = (char *)(DAT_00068164 + 0x674ee);
  }
  else {
    if (*(int *)(this + iVar13 + 0xfd0) == 1) {
      gettimeofday((timeval *)(local_8e4 + *(int *)(this + 0xdc0) * 0x10 + 0x8328),
                   (__timezone_ptr_t)0x0);
      ExynosCameraFrame::printFrameDelayTimer((int)local_8e4,1000000);
      iVar13 = *(int *)(*(int *)this + -0xc);
    }
    piVar4 = *(int **)(this + iVar13 + 0x78);
    if (piVar4 == (int *)0x0) {
LAB_000677bc:
      iVar13 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x8c))();
      if ((((iVar13 == 1) &&
           (iVar13 = *(int *)(*(int *)this + -0xc), *(int *)(this + iVar13 + 0xfd0) == 0)) &&
          (*(int *)(this + iVar13 + 0x2b4) != 0)) &&
         (this[iVar13 + 0xfda] != (ExynosCameraMCPipe)0x0)) {
        ExynosCameraFrame::incRef(local_8e4);
        ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                    (this + *(int *)(*(int *)this + -0xc) + 0x2b4),&local_8e4);
      }
      local_8fc = this + 0x1650;
      iVar13 = 0;
      local_900 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)0x11;
      local_8f4 = this;
      do {
        if (*(int *)(this + (int)puVar3 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) != 0) {
          puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x84))(this,puVar3);
          iVar2 = *(int *)(*(int *)this + -0xc);
          if ((int)puVar5 < 0) {
            uVar18 = *(undefined4 *)(this + iVar2 + 0xfc0);
            local_978 = this + iVar2 + 0x1ac;
            local_970 = 0x81c;
            iVar13 = DAT_00068130 + 0x67e28;
            pcVar12 = (char *)(DAT_00068134 + 0x67e2a);
            local_96c = puVar3;
            goto LAB_00068076;
          }
          if ((*(int *)(this + (int)puVar3 * 4 + iVar2 + 0x78) == 0) ||
             (iVar2 = ExynosCameraFrame::getRequest(local_8e4,(uint)puVar5), iVar2 != 1))
          goto LAB_00067d9e;
          local_8e8 = iVar13;
          if ((iVar13 == 0) &&
             ((puVar5 == (undefined4 *)0x9 &&
              (puVar6 = (undefined4 *)
                        m_checkPolling(this,*(ExynosCameraNode **)
                                             (this + (int)puVar3 * 4 + *(int *)(*(int *)this + -0xc)
                                                     + 0x78)), (undefined4 *)0x7fffffff < puVar6))))
          {
            iVar13 = *(int *)(*(int *)this + -0xc);
            uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
            local_96c = (undefined4 *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_978 = this + iVar13 + 0x1ac;
            local_974 = "m_getBuffer";
            local_970 = 0x828;
            local_968 = puVar6;
            __android_log_print(6,DAT_000681b4 + 0x678b4,DAT_000681b8 + 0x678aa,uVar18);
          }
          local_8f0 = local_898 + (int)puVar3 * 0x1d;
          ppuVar8 = local_8e0 + (int)puVar3;
          local_8ec = (undefined4 *)
                      (**(code **)(**(int **)(this + (int)puVar3 * 4 + *(int *)(*(int *)this + -0xc)
                                                     + 0x78) + 0xcc))
                                (*(int **)(this + (int)puVar3 * 4 + *(int *)(*(int *)this + -0xc) +
                                                  0x78),local_8f0,ppuVar8);
          local_70[(int)puVar3] = local_8ec;
          if (local_8ec != (undefined4 *)0x0) {
            iVar13 = *(int *)(*(int *)this + -0xc);
            puVar6 = local_8e0[(int)puVar3];
            iVar2 = *(int *)local_8fc;
            uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
            local_8f8 = ppuVar8;
            local_964 = (undefined4 *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_978 = this + iVar13 + 0x1ac;
            local_974 = "m_getBuffer";
            local_96c = (undefined4 *)(iVar2 + (int)puVar3 * 0x100 + 200);
            local_970 = 0x834;
            local_960 = local_8ec;
            local_968 = puVar6;
            __android_log_print(6,DAT_000681e4 + 0x6793e,DAT_000681e8 + 0x67940,uVar18);
            pEVar16 = local_8e4;
            if ((int)local_8e0[(int)puVar3] < 0) {
              uVar10 = (**(code **)(*(int *)this + 0x7c))(this);
              ppuVar8 = local_8f0;
              puVar6 = (undefined4 *)
                       ExynosCameraFrame::getDstBuffer
                                 (pEVar16,uVar10,(ExynosCameraBuffer *)local_8f0,(uint)puVar3);
              if (puVar6 == (undefined4 *)0x0) {
                *ppuVar8 = (undefined4 *)0xfffffffe;
                *local_8f8 = (undefined4 *)0xfffffffe;
              }
              else {
                iVar13 = *(int *)(*(int *)this + -0xc);
                uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
                local_96c = (undefined4 *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                local_978 = this + iVar13 + 0x1ac;
                local_974 = "m_getBuffer";
                local_970 = 0x83d;
                local_968 = puVar6;
                __android_log_print(6,DAT_000681f4 + 0x679c2,DAT_000681f8 + 0x679b6,uVar18);
              }
              ppuVar8 = local_8f8;
              ExynosCameraFrame::setRequest(local_8e4,(uint)puVar5,false);
            }
            else {
              local_8e4 = *(ExynosCameraFrame **)
                           (this + (int)local_8e0[(int)puVar3] * 4 + (int)puVar3 * 0x80 + 0xc);
              ppuVar8 = local_8f8;
            }
            pEVar16 = local_8e4;
            pEVar14 = local_8f4;
            if (local_8e4 == (ExynosCameraFrame *)0x0) {
              local_96c = *ppuVar8;
              uVar18 = *(undefined4 *)(local_8f4 + *(int *)(*(int *)local_8f4 + -0xc) + 0xfc0);
              local_978 = local_8f4 + *(int *)(*(int *)local_8f4 + -0xc) + 0x1ac;
              local_970 = 0x845;
              iVar13 = DAT_0006812c + 0x68076;
              goto LAB_00068074;
            }
            uVar18 = (**(code **)(*(int *)local_8f4 + 0x7c))(local_8f4);
            puVar6 = (undefined4 *)ExynosCameraFrame::setDstBufferState(pEVar16,uVar18,5,puVar3);
            if (puVar6 != (undefined4 *)0x0) {
              iVar13 = *(int *)(*(int *)pEVar14 + -0xc);
              uVar18 = *(undefined4 *)(pEVar14 + iVar13 + 0xfc0);
              puVar7 = (undefined4 *)(**(code **)(*(int *)pEVar14 + 0x7c))(pEVar14);
              local_968 = (undefined4 *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8e4);
              ppuVar8 = local_8f8;
              local_978 = pEVar14 + iVar13 + 0x1ac;
              local_974 = "m_getBuffer";
              local_970 = 0x84d;
              local_96c = puVar7;
              local_964 = puVar6;
              __android_log_print(6,DAT_000681ec + 0x67a5a,DAT_000681f0 + 0x67a46,uVar18);
            }
          }
          this = local_8f4;
          puVar6 = *ppuVar8;
          iVar13 = local_8e8 + 1;
          if (-1 < (int)puVar6) {
            *(undefined4 *)(local_8f4 + (int)puVar6 * 4 + (int)puVar3 * 0x80 + 0xc) = 0;
            *(int *)(local_8f4 + (int)puVar3 * 4 + 0xc8c) =
                 *(int *)(local_8f4 + (int)puVar3 * 4 + 0xc8c) + -1;
            if (local_8ec == (undefined4 *)0x0) {
              if (puVar6 != *local_8f0) {
                local_8e4 = *(ExynosCameraFrame **)
                             (local_8f4 + (int)puVar6 * 4 + (int)puVar3 * 0x80 + 0xc);
              }
              pEVar16 = local_8e4;
              local_8e8 = iVar13;
              uVar18 = (**(code **)(*(int *)local_8f4 + 0x7c))(local_8f4);
              puVar6 = (undefined4 *)ExynosCameraFrame::setDstBufferState(pEVar16,uVar18,1,puVar3);
              if (puVar6 != (undefined4 *)0x0) {
                iVar13 = *(int *)(*(int *)this + -0xc);
                uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
                local_968 = (undefined4 *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                local_978 = this + iVar13 + 0x1ac;
                local_974 = "m_getBuffer";
                local_970 = 0x884;
                local_96c = puVar5;
                local_964 = puVar6;
                __android_log_print(6,DAT_000681d4 + 0x67b00,DAT_000681d8 + 0x67af2,uVar18);
              }
              pEVar16 = local_8e4;
              uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
              iVar13 = 0x6c;
              puVar6 = *local_8f0;
              puVar7 = local_8f0[1];
              ppuVar8 = local_8f0 + 2;
              ppEVar15 = &local_978;
              local_90c = puVar3;
              do {
                iVar13 = iVar13 + -4;
                *ppEVar15 = (ExynosCameraMCPipe *)*ppuVar8;
                ppuVar8 = ppuVar8 + 1;
                ppEVar15 = ppEVar15 + 1;
              } while (iVar13 != 0);
              local_908 = ((uint)puVar5 % 100) % 0x17;
              puVar6 = (undefined4 *)ExynosCameraFrame::setDstBuffer(pEVar16,uVar18,puVar6,puVar7);
              if (puVar6 != (undefined4 *)0x0) {
                iVar13 = *(int *)(*(int *)this + -0xc);
                uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
                local_96c = (undefined4 *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                local_978 = this + iVar13 + 0x1ac;
                local_974 = "m_getBuffer";
                local_970 = 0x88a;
                local_968 = puVar6;
                __android_log_print(6,DAT_000681c4 + 0x67baa,DAT_000681c8 + 0x67ba0,uVar18);
                iVar13 = *(int *)(*(int *)this + -0xc);
                if (*(ExynosCameraBufferManager **)(this + (int)puVar3 * 4 + iVar13 + 8) ==
                    (ExynosCameraBufferManager *)0x0) {
LAB_00067bd6:
                  uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
                  local_968 = (undefined4 *)
                              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                        ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                  local_978 = this + iVar13 + 0x1ac;
                  local_974 = "m_getBuffer";
                  local_970 = 0x891;
                  local_96c = puVar3;
                  local_964 = puVar6;
                  __android_log_print(6,DAT_000681cc + 0x67c0e,DAT_000681d0 + 0x67c00,uVar18);
                }
                else {
                  puVar6 = (undefined4 *)
                           ExynosCameraBufferManager::putBuffer
                                     (*(ExynosCameraBufferManager **)
                                       (this + (int)puVar3 * 4 + iVar13 + 8),*local_8f0,0);
                  if (puVar6 != (undefined4 *)0x0) {
                    iVar13 = *(int *)(*(int *)this + -0xc);
                    goto LAB_00067bd6;
                  }
                }
                ExynosCameraFrame::setRequest(local_8e4,(uint)puVar5,false);
              }
              pEVar16 = local_8e4;
              uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
              puVar5 = (undefined4 *)ExynosCameraFrame::setDstBufferState(pEVar16,uVar18,4,puVar3);
              if (puVar5 != (undefined4 *)0x0) {
                iVar13 = *(int *)(*(int *)this + -0xc);
                uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
                puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x7c))(this);
                local_968 = (undefined4 *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8e4);
                local_978 = this + iVar13 + 0x1ac;
                local_974 = "m_getBuffer";
                local_970 = 0x89a;
                local_96c = puVar6;
                local_964 = puVar5;
                __android_log_print(6,DAT_000681bc + 0x67c7e,DAT_000681c0 + 0x67c70,uVar18);
              }
              local_900 = (undefined4 *)((int)local_900 + 1);
              iVar13 = local_8e8;
            }
          }
          if ((*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x78) != 0) &&
             ((*(uint *)(*(int *)local_8fc + (int)puVar3 * 4) & 0xfffffffe) != 200)) {
            local_8e8 = iVar13;
            bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
            iVar13 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_898,bVar1);
            puVar6 = (undefined4 *)auStack_850[iVar13];
            bVar1 = (bool)(**(code **)(*(int *)this + 0x84))(this,puVar3);
            ppuVar8 = local_8f0;
            iVar13 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_8f0,bVar1);
            puVar5 = ppuVar8[iVar13 + 0x12];
            if ((puVar6 == (undefined4 *)0x0) || (puVar5 == (undefined4 *)0x0)) {
              iVar13 = *(int *)(*(int *)this + -0xc);
              uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
              local_96c = (undefined4 *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8e4);
              local_978 = this + iVar13 + 0x1ac;
              local_974 = "m_getBuffer";
              local_970 = 0x8b8;
              local_968 = puVar6;
              local_964 = puVar5;
              __android_log_print(6,DAT_000681dc + 0x67d9a,DAT_000681e0 + 0x67d8c,uVar18);
              iVar13 = local_8e8;
            }
            else {
              __aeabi_memcpy(puVar5 + 0x68,puVar6 + 0x68,0x588);
              __aeabi_memcpy(puVar5 + 0x12c8,puVar6 + 0x12c8,13000);
              __aeabi_memcpy(puVar5 + 0x9cc,puVar6 + 0x9cc,0x1820);
              *puVar5 = *puVar6;
              puVar5[0x3d] = puVar6[0x3d];
              puVar5[0x3e] = puVar6[0x3e];
              puVar5[0x3f] = puVar6[0x3f];
              puVar5[0x40] = puVar6[0x40];
              puVar5[0xa68] = puVar6[0xa68];
              puVar5[0x1f7a] = puVar6[0x1f7a];
              puVar5[0x11ce] = puVar6[0x11ce];
              iVar13 = local_8e8;
            }
          }
        }
LAB_00067d9e:
        puVar5 = local_900;
        puVar6 = (undefined4 *)((int)puVar3 + -1);
        bVar1 = 0 < (int)puVar3;
        puVar3 = puVar6;
      } while (puVar6 != (undefined4 *)0x0 && bVar1);
      iVar13 = 0;
      puVar3 = (undefined4 *)0x0;
      do {
        ppuVar8 = local_70 + iVar13;
        iVar13 = iVar13 + 1;
        puVar3 = (undefined4 *)((uint)puVar3 | (uint)*ppuVar8);
      } while (iVar13 != 0x12);
      if ((local_900 == (undefined4 *)0x0) || (puVar3 != (undefined4 *)0x0)) {
        iVar13 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_8e4);
        iVar2 = *(int *)(*(int *)this + -0xc);
        uVar18 = *(undefined4 *)(this + iVar2 + 0xfc0);
        if (iVar13 == 5) {
          puVar6 = (undefined4 *)
                   ExynosCameraActivityUCTL::getDeviceRotation
                             ((ExynosCameraActivityUCTL *)local_8e4);
          local_968 = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_970 = 0x8ce;
          iVar13 = DAT_00068140 + 0x67e04;
          iVar11 = DAT_00068144 + 0x67e06;
          uVar9 = 4;
          local_964 = puVar5;
          local_96c = puVar6;
          local_960 = puVar3;
        }
        else {
          local_96c = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_970 = 0x8d3;
          local_968 = puVar5;
          uVar9 = 6;
          iVar13 = DAT_00068138 + 0x67e9e;
          iVar11 = DAT_0006813c + 0x67ea0;
          local_964 = puVar3;
        }
        local_974 = "m_getBuffer";
        local_978 = this + iVar2 + 0x1ac;
        __android_log_print(uVar9,iVar13,iVar11,uVar18);
        ExynosCameraFrame::setFrameState(local_8e4,3);
        pEVar16 = local_8e4;
        uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
        puVar3 = (undefined4 *)ExynosCameraFrame::setSrcBufferState(pEVar16,uVar18,5);
        if (puVar3 != (undefined4 *)0x0) {
          iVar13 = *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
          puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x7c))(this);
          local_968 = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_978 = this + iVar13 + 0x1ac;
          local_974 = "m_getBuffer";
          local_970 = 0x8dd;
          local_96c = puVar5;
          local_964 = puVar3;
          __android_log_print(6,DAT_00068148 + 0x67f02,DAT_0006814c + 0x67f04,uVar18);
        }
        puVar3 = (undefined4 *)0x1;
        iVar2 = DAT_00068150 + 0x67f16;
        iVar13 = DAT_00068154 + 0x67f18;
        do {
          uVar10 = (**(code **)(*(int *)this + 0x84))(this,puVar3);
          if ((-1 < (int)uVar10) &&
             (iVar11 = ExynosCameraFrame::getRequest(local_8e4,uVar10), pEVar16 = local_8e4,
             iVar11 == 1)) {
            uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
            puVar5 = (undefined4 *)ExynosCameraFrame::setDstBufferState(pEVar16,uVar18,5,puVar3);
            if (puVar5 != (undefined4 *)0x0) {
              iVar11 = *(int *)(*(int *)this + -0xc);
              uVar18 = *(undefined4 *)(this + iVar11 + 0xfc0);
              puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x7c))(this);
              local_964 = (undefined4 *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8e4);
              local_978 = this + iVar11 + 0x1ac;
              local_974 = "m_getBuffer";
              local_970 = 0x8ed;
              local_96c = puVar6;
              local_968 = puVar3;
              local_960 = puVar5;
              __android_log_print(6,iVar2,iVar13,uVar18);
            }
          }
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        } while (puVar3 != (undefined4 *)0x12);
      }
      puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x108))(this,local_8e4,1);
      if (puVar3 != (undefined4 *)0x0) {
        iVar13 = *(int *)(*(int *)this + -0xc);
        uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
        local_96c = (undefined4 *)
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_8e4);
        local_978 = this + iVar13 + 0x1ac;
        local_974 = "m_getBuffer";
        local_970 = 0x8f7;
        local_968 = puVar3;
        __android_log_print(6,DAT_00068158 + 0x67fe2,DAT_0006815c + 0x67fe4,uVar18);
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                  (this + *(int *)(*(int *)this + -0xc) + 0x2b0),&local_8e4);
      iVar13 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x8c))();
      iVar2 = *(int *)(*(int *)this + -0xc);
      if ((iVar13 != 1) || (*(int *)(this + iVar2 + 0xfd0) == 1)) {
        if ((*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar2 + 0x2b4) !=
             (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) &&
           (this[iVar2 + 0xfda] != (ExynosCameraMCPipe)0x0)) {
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar2 + 0x2b4),
                     &local_8e4);
        }
      }
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
      } while (iVar13 != 0x12);
      goto LAB_00068080;
    }
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0xcc))(piVar4,local_898,local_8e0);
    puVar3 = local_8e0[0];
    local_70[0] = puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      if (-1 < (int)local_8e0[0]) {
        pEVar16 = *(ExynosCameraFrame **)(this + (int)local_8e0[0] * 4 + 0xc);
        local_8e4 = pEVar16;
        uVar10 = (**(code **)(*(int *)this + 0x7c))(this);
        puVar3 = (undefined4 *)
                 ExynosCameraFrame::getSrcBuffer(pEVar16,uVar10,(ExynosCameraBuffer *)local_898);
        pEVar16 = local_8e4;
        if (puVar3 != (undefined4 *)0x0) {
          pEVar14 = this + *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(pEVar14 + 0xfc0);
          local_96c = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_970 = 0x7e8;
          iVar13 = DAT_00068108 + 0x67552;
          iVar2 = DAT_0006810c + 0x67554;
          local_968 = puVar3;
          goto LAB_00067724;
        }
        if (local_8e0[0] != local_898[0]) {
          uVar10 = (**(code **)(*(int *)this + 0x7c))(this);
          puVar3 = (undefined4 *)
                   ExynosCameraFrame::getSrcBuffer(pEVar16,uVar10,(ExynosCameraBuffer *)local_898);
          if (puVar3 != (undefined4 *)0x0) {
            iVar13 = *(int *)(*(int *)this + -0xc);
            uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
            local_96c = (undefined4 *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_978 = this + iVar13 + 0x1ac;
            local_974 = "m_getBuffer";
            local_970 = 0x7ee;
            local_968 = puVar3;
            __android_log_print(6,DAT_00068110 + 0x6763a,DAT_00068114 + 0x6763e,uVar18);
          }
        }
        pEVar16 = local_8e4;
        uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
        puVar3 = (undefined4 *)ExynosCameraFrame::setSrcBufferState(pEVar16,uVar18,4);
        if (puVar3 != (undefined4 *)0x0) {
          iVar13 = *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
          local_96c = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_978 = this + iVar13 + 0x1ac;
          local_974 = "m_getBuffer";
          local_970 = 0x7f5;
          local_968 = puVar3;
          __android_log_print(6,DAT_00068118 + 0x67696,DAT_0006811c + 0x6769a,uVar18);
        }
        iVar13 = *(int *)(*(int *)this + -0xc);
        if (*(int *)(this + iVar13 + 0xfd0) == 0) {
          this_01 = *(ExynosCameraActivityControl **)(this + iVar13 + 0x6c);
          iVar13 = (**(code **)(*(int *)this + 0x7c))(this);
          ExynosCameraActivityControl::activityAfterExecFunc(this_01,iVar13,local_898);
        }
        goto LAB_0006772e;
      }
      uVar18 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      local_978 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_970 = 0x7da;
      local_96c = local_8e0[0];
      iVar13 = DAT_00068128 + 0x675da;
    }
    else {
      iVar2 = *(int *)(this + 0x1650);
      iVar13 = *(int *)(*(int *)this + -0xc);
      uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
      local_964 = (undefined4 *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8e4);
      local_96c = (undefined4 *)(iVar2 + 200);
      local_978 = this + iVar13 + 0x1ac;
      local_974 = "m_getBuffer";
      local_970 = 0x7b0;
      local_968 = puVar3;
      local_960 = puVar5;
      __android_log_print(6,DAT_000680b0 + 0x67438,DAT_000680b4 + 0x6743a,uVar18);
      pEVar16 = local_8e4;
      if ((int)local_8e0[0] < 0) {
        uVar10 = (**(code **)(*(int *)this + 0x7c))(this);
        puVar3 = (undefined4 *)
                 ExynosCameraFrame::getSrcBuffer(pEVar16,uVar10,(ExynosCameraBuffer *)local_898);
        if (puVar3 == (undefined4 *)0x0) {
          local_898[0] = (undefined4 *)0xfffffffe;
        }
        else {
          iVar13 = *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
          local_96c = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_978 = this + iVar13 + 0x1ac;
          local_974 = "m_getBuffer";
          local_970 = 0x7c7;
          local_968 = puVar3;
          __android_log_print(6,DAT_000680b8 + 0x675a8,DAT_000680bc + 0x675ac,uVar18);
        }
      }
      else {
        local_8e4 = *(ExynosCameraFrame **)(this + (int)local_8e0[0] * 4 + 0xc);
      }
      pEVar16 = local_8e4;
      if (local_8e4 != (ExynosCameraFrame *)0x0) {
        uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
        puVar3 = (undefined4 *)ExynosCameraFrame::setSrcBufferState(pEVar16,uVar18,5);
        if (puVar3 != (undefined4 *)0x0) {
          pEVar14 = this + *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(pEVar14 + 0xfc0);
          local_96c = (undefined4 *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8e4);
          local_970 = 0x7d6;
          iVar13 = DAT_000680c0 + 0x67722;
          iVar2 = DAT_000680c4 + 0x67726;
          local_968 = puVar3;
LAB_00067724:
          local_978 = pEVar14 + 0x1ac;
          local_974 = "m_getBuffer";
          __android_log_print(6,iVar13,iVar2,uVar18);
        }
LAB_0006772e:
        if (-1 < (int)local_8e0[0]) {
          pcVar17 = *(code **)(*(int *)this + 0x100);
          bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
          iVar13 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_898,bVar1);
          local_978 = (ExynosCameraMCPipe *)0x0;
          puVar3 = (undefined4 *)(*pcVar17)(this,auStack_850[iVar13],local_898[0],local_8e4);
          if (puVar3 != (undefined4 *)0x0) {
            iVar13 = *(int *)(*(int *)this + -0xc);
            uVar18 = *(undefined4 *)(this + iVar13 + 0xfc0);
            local_96c = (undefined4 *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8e4);
            local_978 = this + iVar13 + 0x1ac;
            local_974 = "m_getBuffer";
            local_970 = 0x803;
            local_968 = puVar3;
            __android_log_print(6,DAT_00068120 + 0x677a0,DAT_00068124 + 0x677a4,uVar18);
          }
          *(undefined4 *)(this + (int)local_8e0[0] * 4 + 0xc) = 0;
          *(int *)(this + 0xc8c) = *(int *)(this + 0xc8c) + -1;
        }
        goto LAB_000677bc;
      }
      uVar18 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      local_978 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_970 = 0x7ce;
      local_96c = local_8e0[0];
      iVar13 = DAT_000680c8 + 0x67e50;
    }
LAB_00068074:
    pcVar12 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid DQ buffer index(%d)";
  }
LAB_00068076:
  local_974 = "m_getBuffer";
  __android_log_print(6,iVar13,pcVar12,uVar18);
LAB_00068080:
  iVar13 = **(int **)(DAT_000681b0 + 0x6808a) - local_28;
  if (iVar13 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar13);
}


