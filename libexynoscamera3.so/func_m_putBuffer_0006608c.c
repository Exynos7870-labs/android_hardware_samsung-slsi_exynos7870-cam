/* Function: m_putBuffer   @   0006608c */
/* Signature: undefined __thiscall m_putBuffer(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_putBuffer() */

void __thiscall android::ExynosCameraMCPipe::m_putBuffer(ExynosCameraMCPipe *this)

{
  ExynosCameraFrame *pEVar1;
  bool bVar2;
  int iVar3;
  ExynosCameraBuffer *pEVar4;
  ExynosCameraMCPipe *pEVar5;
  int iVar6;
  undefined4 uVar7;
  ExynosCameraMCPipe *pEVar8;
  uint uVar9;
  int iVar10;
  ExynosCameraBuffer *pEVar11;
  ExynosCameraMCPipe **ppEVar12;
  timeval *ptVar13;
  int iVar14;
  undefined4 uVar15;
  ExynosCameraMCPipe *pEVar16;
  undefined4 uVar17;
  code *pcVar18;
  int iVar19;
  int *piVar20;
  ExynosCameraMCPipe *pEVar21;
  ExynosCameraMCPipe *local_998;
  char *local_994;
  undefined4 local_990;
  ExynosCameraMCPipe *local_98c;
  ExynosCameraMCPipe *local_988;
  ExynosCameraMCPipe *local_984;
  ExynosCameraMCPipe *local_980;
  int iStack_97c;
  ExynosCameraMCPipe *local_92c;
  uint local_928;
  ExynosCameraMCPipe *local_920;
  int *local_91c;
  ExynosCameraMCPipe *local_918;
  ExynosCameraMCPipe *local_914;
  undefined1 *local_910;
  ExynosCameraMCPipe *local_90c;
  ExynosCameraMCPipe *local_908;
  ExynosCameraMCPipe *local_904;
  ExynosCameraMCPipe *local_900;
  ExynosCameraBuffer *local_8fc;
  ExynosCameraMCPipe *local_8f8;
  int local_8f4;
  uint local_8f0;
  ExynosCameraMCPipe *local_8ec;
  ExynosCameraMCPipe *local_8e8;
  ExynosCameraMCPipe *local_8e4;
  ExynosCameraMCPipe *local_8e0;
  ExynosCameraFrame *local_8dc;
  timeval local_8d8;
  timeval local_8d0;
  timeval local_8c8;
  timeval local_8c0;
  timeval local_8b8;
  timeval local_8b0;
  timeval local_8a8;
  timeval local_8a0;
  timeval local_898 [8];
  ExynosCameraMCPipe local_854 [4];
  int local_850 [493];
  ExynosCameraBuffer local_9c [72];
  undefined1 auStack_54 [44];
  int local_28;
  
  pEVar4 = (ExynosCameraBuffer *)local_850;
  iVar19 = 0x828;
  local_28 = **(int **)(DAT_00066dec + 0x660a6);
  local_8dc = (ExynosCameraFrame *)0x0;
  do {
    iVar3 = ExynosCameraBuffer::ExynosCameraBuffer(pEVar4);
    iVar19 = iVar19 + -0x74;
    pEVar4 = (ExynosCameraBuffer *)(iVar3 + 0x74);
  } while (iVar19 != 0);
  iVar19 = 0;
  do {
    (&local_898[0].tv_sec)[iVar19] = -2;
    iVar19 = iVar19 + 1;
  } while (iVar19 != 0x12);
  ptVar13 = &local_8d8;
  do {
    ptVar13->tv_usec = 0;
    ptVar13->tv_sec = 0;
    ptVar13[1].tv_usec = 0;
    ptVar13[1].tv_sec = 0;
    ptVar13 = ptVar13 + 2;
  } while (ptVar13 != local_898);
  gettimeofday(&local_8d8,(__timezone_ptr_t)0x0);
  gettimeofday(&local_8c8,(__timezone_ptr_t)0x0);
  pEVar5 = (ExynosCameraMCPipe *)
           ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                       (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_8dc);
  if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
    if (pEVar5 == (ExynosCameraMCPipe *)0xffffff92) {
      local_998 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_994 = "m_putBuffer";
      local_990 = 0x613;
      __android_log_print(5,DAT_00066e00 + 0x6614a,DAT_00066dfc + 0x66148,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
    }
    else {
      local_998 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_994 = "m_putBuffer";
      local_990 = 0x616;
      local_98c = pEVar5;
      __android_log_print(6,DAT_00066e10 + 0x661f6,DAT_00066e0c + 0x661f0,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
    }
    goto LAB_00066488;
  }
  gettimeofday(&local_8c0,(__timezone_ptr_t)0x0);
  if (local_8dc == (ExynosCameraFrame *)0x0) {
    uVar17 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    local_998 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    local_994 = "m_putBuffer";
    local_990 = 0x61d;
    iVar3 = DAT_00066e14 + 0x66226;
    iVar19 = DAT_00066e18 + 0x66228;
LAB_00066226:
    __android_log_print(6,iVar19,iVar3,uVar17);
    goto LAB_00066488;
  }
  iVar19 = ExynosCameraFrame::getFrameState(local_8dc);
  if ((iVar19 == 3) || (iVar19 = ExynosCameraFrame::getFrameState(local_8dc), iVar19 == 4)) {
    iVar19 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_8dc);
    iVar3 = *(int *)(*(int *)this + -0xc);
    uVar17 = *(undefined4 *)(this + iVar3 + 0xfc0);
    local_998 = this + iVar3 + 0x1ac;
    if (iVar19 != 5) {
      local_98c = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8dc);
      local_994 = "m_putBuffer";
      local_990 = 0x628;
      iVar14 = DAT_00067194 + 0x6624e;
      iVar19 = DAT_00067198 + 0x66254;
      goto LAB_00066252;
    }
    iVar6 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_8dc);
    local_988 = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8dc);
    local_994 = "m_putBuffer";
    local_990 = 0x625;
    iVar19 = DAT_00066e04 + 0x661c0;
    iVar14 = DAT_00066e08 + 0x661c2;
    local_98c = (ExynosCameraMCPipe *)iVar6;
LAB_000661c0:
    uVar7 = 4;
  }
  else {
    iVar19 = 0;
    gettimeofday(&local_8b8,(__timezone_ptr_t)0x0);
    pEVar21 = local_854;
    local_908 = this + 0x1e0c;
    pEVar5 = (ExynosCameraMCPipe *)0x11;
    local_8f8 = this + 0x21bd;
    uVar9 = 0x11c8;
    local_904 = this + 0x1650;
    pEVar8 = (ExynosCameraMCPipe *)0x88c;
    local_910 = auStack_54;
    local_8fc = local_9c;
    iVar3 = 0;
    local_8f4 = 0;
    local_90c = pEVar21;
    do {
      pEVar16 = (ExynosCameraMCPipe *)(iVar3 + 0x11);
      if (*(int *)(this + iVar3 * 4 + *(int *)(*(int *)this + -0xc) + 0xbc) != 0) {
        local_8f0 = uVar9;
        local_8ec = pEVar21;
        local_8e8 = pEVar5;
        local_8e4 = pEVar8;
        local_8e0 = pEVar16;
        pEVar5 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x84))(this,pEVar16);
        pEVar4 = local_8fc;
        iVar14 = *(int *)(*(int *)this + -0xc);
        if ((int)pEVar5 < 0) {
          uVar17 = *(undefined4 *)(this + iVar14 + 0xfc0);
          local_998 = this + iVar14 + 0x1ac;
          local_994 = "m_putBuffer";
          local_990 = 0x63e;
          iVar3 = DAT_00067238 + 0x66ac2;
          local_98c = local_8e0;
          iVar19 = DAT_00067234 + 0x66acc;
          goto LAB_00066226;
        }
        if (((*(int *)(this + iVar3 * 4 + iVar14 + 0xbc) == 0) ||
            (iVar14 = ExynosCameraFrame::getRequest(local_8dc,(uint)pEVar5), iVar14 != 1)) ||
           (local_8f8[iVar3] != (ExynosCameraMCPipe)0x0)) {
          pEVar8 = local_8f8 + iVar3;
          uVar9 = local_8f0;
          if (local_8f8[iVar3] != (ExynosCameraMCPipe)0x0) {
            iVar14 = *(int *)(*(int *)this + -0xc);
            iVar6 = *(int *)local_904;
            local_900 = *(ExynosCameraMCPipe **)(this + iVar14 + 0xfc0);
            local_988 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8dc);
            uVar9 = local_8f0;
            local_984 = *(ExynosCameraMCPipe **)(local_908 + iVar19);
            local_98c = (ExynosCameraMCPipe *)(iVar6 + local_8f0);
            local_998 = this + iVar14 + 0x1ac;
            local_994 = "m_putBuffer";
            local_990 = 0x6ae;
            __android_log_print(3,DAT_000672a0 + 0x665c8,DAT_000672a4 + 0x665ca,local_900);
          }
LAB_000669be:
          local_8f4 = local_8f4 + (uint)(byte)*pEVar8;
          pEVar5 = local_8e8;
          pEVar8 = local_8e4;
          pEVar16 = local_8e0;
          pEVar21 = local_8ec;
        }
        else {
          iVar14 = *(int *)(*(int *)this + -0xc);
          if (*(int *)(this + iVar3 * 4 + iVar14 + 0x4c) == 0) {
            uVar17 = *(undefined4 *)(this + iVar14 + 0xfc0);
            local_984 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8dc);
            pEVar16 = local_8e0;
            local_998 = this + iVar14 + 0x1ac;
            local_994 = "m_putBuffer";
            local_990 = 0x648;
            local_98c = local_8e0;
            local_988 = pEVar5;
            __android_log_print(6,DAT_000672a8 + 0x6667c,DAT_000672ac + 0x6666c,uVar17);
            pEVar5 = local_8e8;
            pEVar8 = local_8e4;
            uVar9 = local_8f0;
            pEVar21 = local_8ec;
          }
          else {
            local_900 = (ExynosCameraMCPipe *)local_8dc;
            uVar9 = (**(code **)(*(int *)this + 0x7c))(this);
            pEVar21 = (ExynosCameraMCPipe *)(pEVar4 + iVar19);
            pEVar8 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::getDstBuffer
                               ((ExynosCameraFrame *)local_900,uVar9,pEVar21,(uint)local_8e0);
            if (pEVar8 == (ExynosCameraMCPipe *)0x0) {
              pEVar8 = this + *(int *)(*(int *)this + -0xc);
              if (*(int *)(pEVar4 + iVar19) < 0) {
                local_900 = (ExynosCameraMCPipe *)
                            ExynosCameraBufferManager::getBuffer
                                      (*(ExynosCameraBufferManager **)(pEVar8 + iVar3 * 4 + 0x4c),
                                       local_8ec,2,pEVar21);
                if (local_900 != (ExynosCameraMCPipe *)0x0) {
                  iVar14 = *(int *)(*(int *)this + -0xc);
                  uVar17 = *(undefined4 *)(this + iVar14 + 0xfc0);
                  local_984 = (ExynosCameraMCPipe *)
                              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                        ((ExynosCameraGraphicBufferAllocator *)local_8dc);
                  pEVar16 = local_8e0;
                  local_998 = this + iVar14 + 0x1ac;
                  local_994 = "m_putBuffer";
                  local_990 = 0x657;
                  local_988 = local_8e0;
                  local_980 = local_900;
                  local_98c = pEVar5;
                  __android_log_print(6,DAT_000672b0 + 0x667a8,DAT_000672b4 + 0x66796,uVar17);
                  ExynosCameraFrame::setRequest(local_8dc,(uint)pEVar5,false);
                  pEVar5 = local_8e8;
                  pEVar8 = local_8e4;
                  uVar9 = local_8f0;
                  pEVar21 = local_8ec;
                  goto LAB_000669cc;
                }
                pEVar8 = *(ExynosCameraMCPipe **)(local_90c + iVar3 * 4);
                pEVar16 = local_8ec;
              }
              else {
                local_900 = *(ExynosCameraMCPipe **)(pEVar8 + 0xfc0);
                local_914 = pEVar8;
                local_988 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8dc);
                local_984 = *(ExynosCameraMCPipe **)(pEVar4 + iVar19);
                local_998 = local_914 + 0x1ac;
                local_994 = "m_putBuffer";
                local_990 = 0x661;
                local_98c = pEVar5;
                __android_log_print(3,DAT_000672d8 + 0x666da,DAT_000672dc + 0x666dc,local_900);
                pEVar8 = *(ExynosCameraMCPipe **)(pEVar4 + iVar19);
                *(ExynosCameraMCPipe **)(local_90c + iVar3 * 4) = pEVar8;
                pEVar16 = (ExynosCameraMCPipe *)(&local_898[0].tv_sec + (int)local_8e8);
              }
              if ((-1 < (int)pEVar8) && (*(int *)(this + (int)pEVar8 * 4 + (int)local_8e4) == 0)) {
                pEVar8 = this + (int)local_8e8 + 0x21ac;
                local_914 = pEVar16;
                local_900 = pEVar21;
                bVar2 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
                ExynosCameraBuffer::getMetaPlaneIndex((int)local_900,bVar2);
                uVar9 = local_8f0;
                if ((-1 < *(int *)local_914) &&
                   (iVar14 = ExynosCameraFrame::getRequest(local_8dc,(uint)pEVar5),
                   uVar9 = local_8f0, iVar14 == 1)) {
                  iVar14 = *(int *)this;
                  iVar6 = *(int *)(iVar14 + -0xc);
                  if ((*(int *)(this + iVar6 + 0xfd0) == 1) &&
                     (*(int *)((int)&__DT_SYMTAB[0x1a].st_name + *(int *)local_904 + iVar3 * 4) -
                      0xdbU < 3)) {
                    bVar2 = (bool)(**(code **)(iVar14 + 0x7c))(this);
                    iVar14 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_900,bVar2);
                    ExynosCameraFrame::getMetaData
                              (local_8dc,*(camera2_shot_ext **)(local_910 + iVar19 + iVar14 * 4));
                    iVar10 = (**(code **)(*(int *)this + 0x170))(this,local_8e0,local_900);
                    iVar14 = *(int *)this;
                    iVar6 = *(int *)(iVar14 + -0xc);
                    if (iVar10 != 0) {
                      pEVar21 = this + iVar6;
                      local_988 = *(ExynosCameraMCPipe **)(pEVar4 + iVar19);
                      uVar17 = *(undefined4 *)(pEVar21 + 0xfc0);
                      local_98c = (ExynosCameraMCPipe *)0x67210;
                      if (*(int *)((int)&__DT_SYMTAB[0x1a].st_name + *(int *)local_904 + iVar3 * 4)
                          == 0xdb) {
                        local_98c = (ExynosCameraMCPipe *)0x671f0;
                      }
                      local_990 = 0x682;
                      iVar6 = DAT_000672c4 + 0x668a2;
                      iVar14 = DAT_000672c0 + 0x668a4;
                      goto LAB_00066640;
                    }
                  }
                  local_91c = *(int **)(this + iVar3 * 4 + iVar6 + 0xbc);
                  local_918 = *(ExynosCameraMCPipe **)(*local_91c + 0xc0);
                  bVar2 = (bool)(**(code **)(iVar14 + 0x7c))(this);
                  pEVar21 = local_900;
                  uVar17 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_900,bVar2);
                  pEVar16 = (ExynosCameraMCPipe *)(*(code *)local_918)(local_91c,pEVar21,uVar17);
                  if (pEVar16 == (ExynosCameraMCPipe *)0x0) {
                    local_8f8[iVar3] = (ExynosCameraMCPipe)0x1;
                    ExynosCameraBuffer::operator=
                              ((ExynosCameraBuffer *)(local_908 + iVar19),
                               (ExynosCameraBuffer *)pEVar21);
                    uVar9 = local_8f0;
                  }
                  else {
                    local_91c = *(int **)local_904;
                    local_920 = this + *(int *)(*(int *)this + -0xc);
                    local_918 = *(ExynosCameraMCPipe **)(local_920 + 0xfc0);
                    local_900 = pEVar16;
                    local_988 = (ExynosCameraMCPipe *)
                                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                          ((ExynosCameraGraphicBufferAllocator *)local_8dc);
                    uVar9 = local_8f0;
                    local_998 = local_920 + 0x1ac;
                    local_994 = "m_putBuffer";
                    local_98c = (ExynosCameraMCPipe *)((int)local_91c + local_8f0);
                    local_990 = 0x69c;
                    local_984 = local_900;
                    __android_log_print(6,DAT_000672c8 + 0x66930,DAT_000672cc + 0x66936,local_918);
                    pEVar21 = (ExynosCameraMCPipe *)
                              ExynosCameraBufferManager::putBuffer
                                        (*(ExynosCameraBufferManager **)
                                          (this + iVar3 * 4 + *(int *)(*(int *)this + -0xc) + 0x4c),
                                         *(undefined4 *)local_914,0);
                    if (pEVar21 != (ExynosCameraMCPipe *)0x0) {
                      local_918 = this + *(int *)(*(int *)this + -0xc);
                      local_914 = *(ExynosCameraMCPipe **)(local_918 + 0xfc0);
                      local_900 = pEVar21;
                      local_988 = (ExynosCameraMCPipe *)
                                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                            ((ExynosCameraGraphicBufferAllocator *)local_8dc);
                      local_998 = local_918 + 0x1ac;
                      local_994 = "m_putBuffer";
                      local_990 = 0x6a2;
                      local_98c = local_8e0;
                      local_984 = local_900;
                      __android_log_print(6,DAT_000672d0 + 0x6699a,DAT_000672d4 + 0x66984,local_914)
                      ;
                    }
                    ExynosCameraFrame::setRequest(local_8dc,(uint)pEVar5,false);
                  }
                }
                goto LAB_000669be;
              }
              iVar14 = *(int *)(*(int *)this + -0xc);
              local_900 = *(ExynosCameraMCPipe **)(this + iVar14 + 0xfc0);
              local_988 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8dc);
              local_998 = this + iVar14 + 0x1ac;
              local_994 = "m_putBuffer";
              local_990 = 0x668;
              local_98c = pEVar8;
              __android_log_print(6,DAT_000672b8 + 0x6673c,DAT_000672bc + 0x6672c,local_900);
              ExynosCameraFrame::setRequest(local_8dc,(uint)pEVar5,false);
              pEVar5 = local_8e8;
              pEVar8 = local_8e4;
              pEVar16 = local_8e0;
              uVar9 = local_8f0;
              pEVar21 = local_8ec;
            }
            else {
              pEVar21 = this + *(int *)(*(int *)this + -0xc);
              uVar17 = *(undefined4 *)(pEVar21 + 0xfc0);
              local_900 = pEVar8;
              local_988 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8dc);
              iVar6 = DAT_000672e4 + 0x6662e;
              local_990 = 0x64f;
              local_984 = local_900;
              iVar14 = DAT_000672e0 + 0x66642;
              local_98c = pEVar5;
LAB_00066640:
              local_998 = pEVar21 + 0x1ac;
              local_994 = "m_putBuffer";
              __android_log_print(6,iVar14,iVar6,uVar17);
              pEVar5 = local_8e8;
              pEVar8 = local_8e4;
              pEVar16 = local_8e0;
              uVar9 = local_8f0;
              pEVar21 = local_8ec;
            }
          }
        }
      }
LAB_000669cc:
      pEVar8 = pEVar8 + -0x80;
      uVar9 = uVar9 - 0x100;
      pEVar21 = pEVar21 + -4;
      iVar19 = iVar19 + -0x74;
      iVar3 = iVar3 + -1;
      pEVar5 = pEVar5 + -1;
    } while (1 < (int)pEVar16);
    gettimeofday(&local_8b0,(__timezone_ptr_t)0x0);
    if (local_8f4 == 0) {
      iVar19 = *(int *)(*(int *)this + -0xc);
      uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
      local_98c = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8dc);
      local_998 = this + iVar19 + 0x1ac;
      local_994 = "m_putBuffer";
      local_990 = 0x6b8;
      __android_log_print(5,DAT_0006723c + 0x66a2c,DAT_00067240 + 0x66a2e,uVar17);
    }
    gettimeofday(&local_8a8,(__timezone_ptr_t)0x0);
    pEVar1 = local_8dc;
    if (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x78) == 0) {
LAB_00066fdc:
      gettimeofday(&local_8a0,(__timezone_ptr_t)0x0);
      gettimeofday(&local_8d0,(__timezone_ptr_t)0x0);
      if (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfd0) == 1) {
        gettimeofday((timeval *)(local_8dc + *(int *)(this + 0xdc0) * 0x10 + 0x8320),
                     (__timezone_ptr_t)0x0);
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1654),&local_8dc);
      iVar19 = (int)((ulonglong)((longlong)local_8d8.tv_usec * -0x10624dd3) >> 0x20);
      if (1000 < (local_8d0.tv_sec - local_8d8.tv_sec) * 1000 +
                 ((iVar19 >> 6) - (iVar19 >> 0x1f)) + local_8d0.tv_usec / 1000) {
        local_8e4 = this + *(int *)(*(int *)this + -0xc);
        local_8e0 = *(ExynosCameraMCPipe **)(local_8e4 + 0xfc0);
        local_98c = (ExynosCameraMCPipe *)
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_8dc);
        local_8e8 = (ExynosCameraMCPipe *)local_8d8.tv_sec;
        local_8f0 = local_8d8.tv_usec;
        local_8ec = (ExynosCameraMCPipe *)local_8d0.tv_sec;
        local_8f4 = local_8d0.tv_usec;
        local_8f8 = (ExynosCameraMCPipe *)local_8a8.tv_sec;
        local_8fc = (ExynosCameraBuffer *)local_8a0.tv_sec;
        local_900 = (ExynosCameraMCPipe *)local_8a8.tv_usec;
        iVar19 = (int)((ulonglong)((longlong)local_8b8.tv_usec * -0x10624dd3) >> 0x20);
        local_990 = 0x73f;
        local_994 = "m_putBuffer";
        iVar3 = (int)((ulonglong)((longlong)local_8c8.tv_usec * -0x10624dd3) >> 0x20);
        local_984 = (ExynosCameraMCPipe *)
                    ((local_8c0.tv_sec - local_8c8.tv_sec) * 1000 +
                    local_8c0.tv_usec / 1000 + ((iVar3 >> 6) - (iVar3 >> 0x1f)));
        local_980 = (ExynosCameraMCPipe *)
                    ((local_8b0.tv_sec - local_8b8.tv_sec) * 1000 +
                    ((iVar19 >> 6) - (iVar19 >> 0x1f)) + local_8b0.tv_usec / 1000);
        iVar19 = (int)((ulonglong)((longlong)local_8a8.tv_usec * -0x10624dd3) >> 0x20);
        iStack_97c = (local_8a0.tv_sec - local_8a8.tv_sec) * 1000 +
                     local_8a0.tv_usec / 1000 + ((iVar19 >> 6) - (iVar19 >> 0x1f));
        iVar19 = (int)((ulonglong)((longlong)local_8d8.tv_usec * -0x10624dd3) >> 0x20);
        local_998 = local_8e4 + 0x1ac;
        local_988 = (ExynosCameraMCPipe *)
                    ((local_8d0.tv_sec - local_8d8.tv_sec) * 1000 +
                    local_8d0.tv_usec / 1000 + ((iVar19 >> 6) - (iVar19 >> 0x1f)));
        __android_log_print(5,DAT_0006727c + 0x67160,DAT_00067280 + 0x67166,local_8e0);
      }
      goto LAB_00066488;
    }
    uVar9 = (**(code **)(*(int *)this + 0x84))(this,0);
    pEVar5 = (ExynosCameraMCPipe *)
             ExynosCameraFrame::getSrcBuffer(pEVar1,uVar9,(ExynosCameraBuffer *)local_850);
    if (pEVar5 == (ExynosCameraMCPipe *)0x0) {
      if (*(int *)(this + local_850[0] * 4 + 0xc) == 0) {
        iVar19 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                           ((ExynosCamera3Parameters *)0x0);
        pEVar1 = local_8dc;
        iVar3 = *(int *)this;
        if (iVar19 == 1) {
          pcVar18 = *(code **)(iVar3 + 0x15c);
        }
        else {
          pcVar18 = *(code **)(iVar3 + 0x158);
        }
        bVar2 = (bool)(**(code **)(iVar3 + 0x7c))(this);
        uVar17 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_850,bVar2);
        pEVar5 = (ExynosCameraMCPipe *)(*pcVar18)(this,pEVar1,local_850,uVar17);
        if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
          iVar19 = *(int *)(*(int *)this + -0xc);
          uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
          local_98c = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8dc);
          local_998 = this + iVar19 + 0x1ac;
          local_994 = "m_putBuffer";
          local_990 = 0x6e2;
          local_988 = pEVar5;
          __android_log_print(5,DAT_0006725c + 0x66c04,DAT_00067260 + 0x66c08,uVar17);
        }
        piVar20 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
        pcVar18 = *(code **)(*piVar20 + 0xc0);
        bVar2 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
        uVar17 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_850,bVar2);
        pEVar5 = (ExynosCameraMCPipe *)(*pcVar18)(piVar20,local_850,uVar17);
        pEVar1 = local_8dc;
        if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
          iVar19 = *(int *)(*(int *)this + -0xc);
          iVar3 = *(int *)local_904;
          uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
          local_988 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8dc);
          local_998 = this + iVar19 + 0x1ac;
          local_98c = (ExynosCameraMCPipe *)(iVar3 + 200);
          local_994 = "m_putBuffer";
          local_990 = 0x6e9;
          iVar19 = DAT_00067264 + 0x66c7a;
          iVar14 = DAT_00067268 + 0x66c7c;
          uVar7 = 6;
          local_984 = pEVar5;
          goto LAB_00066256;
        }
        uVar17 = (**(code **)(*(int *)this + 0x84))(this,0);
        pEVar5 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar1,uVar17,3);
        if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
          iVar19 = *(int *)(*(int *)this + -0xc);
          uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
          local_98c = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8dc);
          local_998 = this + iVar19 + 0x1ac;
          local_994 = "m_putBuffer";
          local_990 = 0x6f1;
          local_988 = pEVar5;
          __android_log_print(6,DAT_0006726c + 0x66cd4,DAT_00067270 + 0x66cd8,uVar17);
        }
        pEVar4 = local_9c;
        iVar14 = 0x11;
        iVar6 = 0x88c;
        iVar3 = 0x1e0c;
        iVar19 = 0;
        *(ExynosCameraFrame **)(this + local_850[0] * 4 + 0xc) = local_8dc;
        *(int *)(this + 0xc8c) = *(int *)(this + 0xc8c) + 1;
        local_8e8 = this + 0x21bd;
        do {
          pEVar5 = (ExynosCameraMCPipe *)(iVar19 + 0x11);
          if (*(int *)(this + iVar19 * 4 + *(int *)(*(int *)this + -0xc) + 0xbc) != 0) {
            pEVar8 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x84))(this,pEVar5);
            iVar10 = *(int *)(*(int *)this + -0xc);
            if ((int)pEVar8 < 0) {
              uVar17 = *(undefined4 *)(this + iVar10 + 0xfc0);
              local_998 = this + iVar10 + 0x1ac;
              local_994 = "m_putBuffer";
              local_990 = 0x6fe;
              iVar19 = DAT_00067274 + 0x6718e;
              iVar3 = DAT_00067278 + 0x67190;
              local_98c = pEVar5;
              goto LAB_00066226;
            }
            if ((*(int *)(this + iVar19 * 4 + iVar10 + 0xbc) == 0) ||
               (iVar10 = ExynosCameraFrame::getRequest(local_8dc,(uint)pEVar8), pEVar1 = local_8dc,
               iVar10 != 1)) goto LAB_00066fc6;
            local_8e4 = pEVar8;
            uVar17 = (**(code **)(*(int *)this + 0x7c))(this);
            pEVar8 = local_8e4;
            local_8e0 = pEVar5;
            pEVar5 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBufferState(pEVar1,uVar17,1,pEVar5);
            if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
              iVar10 = *(int *)(*(int *)this + -0xc);
              local_8f0 = *(uint *)(this + iVar10 + 0xfc0);
              local_8ec = pEVar5;
              local_988 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8dc);
              local_998 = this + iVar10 + 0x1ac;
              local_994 = "m_putBuffer";
              local_990 = 0x709;
              local_98c = pEVar8;
              local_984 = local_8ec;
              __android_log_print(6,DAT_00067300 + 0x66dc6,DAT_00067304 + 0x66db6,local_8f0);
            }
            pEVar11 = pEVar4;
            if (local_8e8[iVar19] != (ExynosCameraMCPipe)0x0) {
              ExynosCameraBuffer::operator=(pEVar4,(ExynosCameraBuffer *)(this + iVar3));
              *(undefined4 *)(local_90c + iVar19 * 4) = *(undefined4 *)pEVar4;
              pEVar11 = (ExynosCameraBuffer *)(local_850 + iVar14 * 0x1d);
            }
            local_8ec = (ExynosCameraMCPipe *)local_8dc;
            local_8f0 = ((uint)pEVar8 % 100) % 0x17;
            uVar17 = (**(code **)(*(int *)this + 0x7c))(this);
            uVar7 = *(undefined4 *)pEVar11;
            uVar15 = *(undefined4 *)(pEVar11 + 4);
            local_92c = local_8e0;
            iVar10 = 0x6c;
            pEVar11 = pEVar11 + 8;
            ppEVar12 = &local_998;
            do {
              iVar10 = iVar10 + -4;
              *ppEVar12 = (ExynosCameraMCPipe *)*(undefined4 *)pEVar11;
              pEVar11 = pEVar11 + 4;
              ppEVar12 = ppEVar12 + 1;
            } while (iVar10 != 0);
            local_928 = local_8f0;
            pEVar5 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBuffer
                               ((ExynosCameraFrame *)local_8ec,uVar17,uVar7,uVar15);
            if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
              iVar10 = *(int *)(*(int *)this + -0xc);
              local_8ec = *(ExynosCameraMCPipe **)(this + iVar10 + 0xfc0);
              local_98c = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8dc);
              local_998 = this + iVar10 + 0x1ac;
              local_994 = "m_putBuffer";
              local_990 = 0x714;
              local_988 = pEVar5;
              __android_log_print(6,DAT_000672f0 + 0x66ec4,DAT_000672f4 + 0x66ebc,local_8ec);
              iVar10 = *(int *)(*(int *)this + -0xc);
              if (*(ExynosCameraBufferManager **)(this + iVar19 * 4 + iVar10 + 0x4c) ==
                  (ExynosCameraBufferManager *)0x0) {
LAB_00066ef0:
                local_8ec = *(ExynosCameraMCPipe **)(this + iVar10 + 0xfc0);
                local_988 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8dc);
                local_998 = this + iVar10 + 0x1ac;
                local_994 = "m_putBuffer";
                local_990 = 0x71b;
                local_98c = local_8e0;
                local_984 = pEVar5;
                __android_log_print(6,DAT_000672f8 + 0x66f26,DAT_000672fc + 0x66f18,local_8ec);
              }
              else {
                pEVar5 = (ExynosCameraMCPipe *)
                         ExynosCameraBufferManager::putBuffer
                                   (*(ExynosCameraBufferManager **)
                                     (this + iVar19 * 4 + iVar10 + 0x4c),*(undefined4 *)pEVar4,0);
                if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
                  iVar10 = *(int *)(*(int *)this + -0xc);
                  goto LAB_00066ef0;
                }
              }
              ExynosCameraFrame::setRequest(local_8dc,(uint)local_8e4,false);
            }
            pEVar1 = local_8dc;
            uVar17 = (**(code **)(*(int *)this + 0x7c))(this);
            pEVar5 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBufferState(pEVar1,uVar17,3,local_8e0);
            if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
              iVar10 = *(int *)(*(int *)this + -0xc);
              local_8e4 = *(ExynosCameraMCPipe **)(this + iVar10 + 0xfc0);
              local_8ec = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x7c))(this);
              local_988 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8dc);
              local_998 = this + iVar10 + 0x1ac;
              local_994 = "m_putBuffer";
              local_990 = 0x724;
              local_98c = local_8ec;
              local_984 = pEVar5;
              __android_log_print(6,DAT_000672e8 + 0x66f94,DAT_000672ec + 0x66f86,local_8e4);
            }
            *(ExynosCameraFrame **)(this + iVar6 + *(int *)(local_90c + iVar19 * 4) * 4) = local_8dc
            ;
            *(int *)(this + iVar19 * 4 + 0xcd0) = *(int *)(this + iVar19 * 4 + 0xcd0) + 1;
            local_8e8[iVar19] = (ExynosCameraMCPipe)0x0;
            *(undefined4 *)(this + iVar3) = 0xfffffffe;
            pEVar5 = local_8e0;
          }
LAB_00066fc6:
          iVar3 = iVar3 + -0x74;
          iVar6 = iVar6 + -0x80;
          pEVar4 = pEVar4 + -0x74;
          iVar19 = iVar19 + -1;
          iVar14 = iVar14 + -1;
        } while (1 < (int)pEVar5);
        goto LAB_00066fdc;
      }
      iVar19 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x14))();
      if ((((iVar19 == 1) &&
           (iVar19 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xc))(),
           iVar19 == 0)) &&
          (iVar19 = ExynosCameraActivityUCTL::getDeviceRotation
                              ((ExynosCameraActivityUCTL *)local_8dc), iVar19 == 5)) &&
         (iVar19 = (**(code **)(*(int *)this + 0x84))(this,0), iVar19 == 4)) {
        iVar19 = *(int *)(*(int *)this + -0xc);
        uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
        local_988 = (ExynosCameraMCPipe *)
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_8dc);
        local_998 = this + iVar19 + 0x1ac;
        local_994 = "m_putBuffer";
        local_990 = 0x6d2;
        local_98c = (ExynosCameraMCPipe *)local_850[0];
        iVar19 = DAT_0006724c + 0x66b58;
        iVar14 = DAT_00067250 + 0x66b5c;
        goto LAB_000661c0;
      }
      iVar19 = *(int *)(*(int *)this + -0xc);
      uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
      local_988 = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8dc);
      local_998 = this + iVar19 + 0x1ac;
      local_994 = "m_putBuffer";
      local_990 = 0x6d5;
      local_98c = (ExynosCameraMCPipe *)local_850[0];
      iVar19 = DAT_00067254 + 0x66b94;
      iVar14 = DAT_00067258 + 0x66b96;
    }
    else {
      iVar19 = *(int *)(*(int *)this + -0xc);
      uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
      local_98c = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8dc);
      local_998 = this + iVar19 + 0x1ac;
      local_994 = "m_putBuffer";
      local_990 = 0x6c5;
      iVar19 = DAT_00067244 + 0x66aa0;
      iVar14 = DAT_00067248 + 0x66aa2;
      local_988 = pEVar5;
    }
LAB_00066252:
    uVar7 = 6;
  }
LAB_00066256:
  __android_log_print(uVar7,iVar19,iVar14,uVar17);
  iVar19 = *(int *)(*(int *)this + -0xc);
  uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
  local_98c = (ExynosCameraMCPipe *)
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_8dc);
  local_998 = this + iVar19 + 0x1ac;
  local_994 = "m_putBuffer";
  local_990 = 0x748;
  __android_log_print(3,DAT_000671d8 + 0x66294,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):clean frame, frameCount(%d)",uVar17);
  pEVar1 = local_8dc;
  uVar17 = (**(code **)(*(int *)this + 0x7c))(this);
  pEVar5 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar1,uVar17,5);
  if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
    iVar19 = *(int *)(*(int *)this + -0xc);
    uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
    local_98c = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8dc);
    local_998 = this + iVar19 + 0x1ac;
    local_994 = "m_putBuffer";
    local_990 = 0x755;
    local_988 = pEVar5;
    __android_log_print(6,DAT_000671dc + 0x662e6,DAT_000671e0 + 0x662ea,uVar17);
  }
  pEVar1 = local_8dc;
  uVar17 = (**(code **)(*(int *)this + 0x7c))(this);
  pEVar5 = (ExynosCameraMCPipe *)ExynosCameraFrame::setDstBufferState(pEVar1,uVar17,5,0);
  if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
    iVar19 = *(int *)(*(int *)this + -0xc);
    uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
    pEVar8 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x7c))(this);
    local_988 = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8dc);
    local_998 = this + iVar19 + 0x1ac;
    local_994 = "m_putBuffer";
    local_990 = 0x75b;
    local_98c = pEVar8;
    local_984 = pEVar5;
    __android_log_print(6,DAT_00067284 + 0x6634c,DAT_00067288 + 0x6634e,uVar17);
  }
  iVar19 = 0x2f;
  do {
    pEVar1 = local_8dc;
    iVar3 = iVar19 + -0x1e;
    if (*(int *)(this + iVar19 * 4 + *(int *)(*(int *)this + -0xc)) != 0) {
      uVar9 = (**(code **)(*(int *)this + 0x84))(this,iVar3);
      iVar14 = ExynosCameraFrame::getRequest(pEVar1,uVar9);
      pEVar1 = local_8dc;
      if (iVar14 == 1) {
        uVar9 = (**(code **)(*(int *)this + 0x84))(this,iVar3);
        ExynosCameraFrame::setRequest(pEVar1,uVar9,false);
      }
    }
    iVar19 = iVar19 + -1;
  } while (1 < iVar3);
  iVar19 = ExynosCameraFrame::getFrameState(local_8dc);
  if (((iVar19 != 3) && (iVar19 = ExynosCameraFrame::getFrameState(local_8dc), iVar19 != 4)) &&
     (ExynosCameraFrame::setFrameState(local_8dc,3), pEVar5 != (ExynosCameraMCPipe *)0x0)) {
    iVar19 = *(int *)(*(int *)this + -0xc);
    uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
    local_98c = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8dc);
    local_998 = this + iVar19 + 0x1ac;
    local_994 = "m_putBuffer";
    local_990 = 0x769;
    local_988 = pEVar5;
    __android_log_print(6,DAT_0006728c + 0x663f8,DAT_00067290 + 0x663fe,uVar17);
  }
  pEVar5 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x108))(this,local_8dc,0);
  if (pEVar5 != (ExynosCameraMCPipe *)0x0) {
    iVar19 = *(int *)(*(int *)this + -0xc);
    uVar17 = *(undefined4 *)(this + iVar19 + 0xfc0);
    local_98c = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8dc);
    local_998 = this + iVar19 + 0x1ac;
    local_994 = "m_putBuffer";
    local_990 = 0x76f;
    local_988 = pEVar5;
    __android_log_print(6,DAT_00067294 + 0x6644a,DAT_00067298 + 0x6644e,uVar17);
  }
  iVar19 = *(int *)(*(int *)this + -0xc);
  if ((*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar19 + 0x2b4) !=
       (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) &&
     (this[iVar19 + 0xfda] != (ExynosCameraMCPipe)0x0)) {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar19 + 0x2b4),&local_8dc
              );
    iVar19 = *(int *)(*(int *)this + -0xc);
  }
  ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar19 + 0x2b0),&local_8dc);
LAB_00066488:
  iVar19 = **(int **)(DAT_0006729c + 0x66494) - local_28;
  if (iVar19 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar19);
}


