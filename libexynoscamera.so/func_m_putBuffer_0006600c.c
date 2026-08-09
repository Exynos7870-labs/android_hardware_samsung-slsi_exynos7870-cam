/* Function: m_putBuffer   @   0006600c */
/* Signature: undefined __thiscall m_putBuffer(ExynosCameraMCPipe * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCameraMCPipe::m_putBuffer() */

void __thiscall android::ExynosCameraMCPipe::m_putBuffer(ExynosCameraMCPipe *this)

{
  bool bVar1;
  int iVar2;
  ExynosCameraBuffer *pEVar3;
  ExynosCameraMCPipe *pEVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCameraMCPipe *pEVar7;
  uint uVar8;
  ExynosCameraMCPipe *pEVar9;
  ExynosCameraBuffer *pEVar10;
  ExynosCameraMCPipe **ppEVar11;
  timeval *ptVar12;
  int iVar13;
  ExynosCameraMCPipe *pEVar14;
  ExynosCameraFrame *pEVar15;
  ExynosCameraMCPipe *pEVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  code *pcVar19;
  int iVar20;
  ExynosCameraMCPipe *pEVar21;
  int *piVar22;
  ExynosCameraMCPipe *pEVar23;
  int iVar24;
  ExynosCameraMCPipe *local_9e8;
  char *local_9e4;
  undefined4 local_9e0;
  ExynosCameraMCPipe *local_9dc;
  ExynosCameraMCPipe *local_9d8;
  ExynosCameraMCPipe *local_9d4;
  ExynosCameraMCPipe *local_9d0;
  int iStack_9cc;
  ExynosCameraMCPipe *local_97c;
  uint local_978;
  int local_974;
  int local_970;
  undefined1 *local_96c;
  ExynosCameraMCPipe *local_968;
  ExynosCameraBuffer *local_964;
  ExynosCameraMCPipe *local_960;
  ExynosCameraMCPipe *local_95c;
  ExynosCameraMCPipe *local_958;
  ExynosCameraMCPipe *local_954;
  ExynosCameraFrame *local_950;
  uint local_94c;
  ExynosCameraMCPipe *local_948;
  ExynosCameraMCPipe *local_944;
  ExynosCameraMCPipe *local_940;
  ExynosCameraMCPipe *local_93c;
  int local_938 [3];
  undefined4 uStack_92c;
  int local_928;
  int local_924;
  undefined4 uStack_920;
  int iStack_91c;
  int iStack_918;
  undefined4 local_910;
  undefined4 uStack_90c;
  int iStack_908;
  int local_904;
  undefined4 uStack_900;
  int iStack_8fc;
  int iStack_8f8;
  ExynosCameraFrame *local_8f0;
  timeval local_8ec;
  timeval local_8e4;
  timeval local_8dc;
  timeval local_8d4;
  timeval local_8cc;
  timeval local_8c4;
  timeval local_8bc;
  timeval local_8b4;
  timeval local_8ac [8];
  ExynosCameraMCPipe local_868 [4];
  int local_864 [493];
  ExynosCameraBuffer local_b0 [72];
  undefined1 auStack_68 [44];
  int local_3c;
  
  pEVar3 = (ExynosCameraBuffer *)local_864;
  iVar20 = 0x828;
  local_3c = **(int **)(DAT_00066e60 + 0x6602a);
  local_8f0 = (ExynosCameraFrame *)0x0;
  do {
    iVar2 = ExynosCameraBuffer::ExynosCameraBuffer(pEVar3);
    iVar20 = iVar20 + -0x74;
    pEVar3 = (ExynosCameraBuffer *)(iVar2 + 0x74);
  } while (iVar20 != 0);
  iVar20 = 0;
  do {
    (&local_8ac[0].tv_sec)[iVar20] = -2;
    iVar20 = iVar20 + 1;
  } while (iVar20 != 0x12);
  ptVar12 = &local_8ec;
  do {
    ptVar12->tv_usec = 0;
    ptVar12->tv_sec = 0;
    ptVar12[1].tv_usec = 0;
    ptVar12[1].tv_sec = 0;
    ptVar12 = ptVar12 + 2;
  } while (ptVar12 != local_8ac);
  gettimeofday(&local_8ec,(__timezone_ptr_t)0x0);
  gettimeofday(&local_8dc,(__timezone_ptr_t)0x0);
  pEVar4 = (ExynosCameraMCPipe *)
           ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                     (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                       (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_8f0);
  if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
    if (pEVar4 == (ExynosCameraMCPipe *)0xffffff92) {
      local_9e8 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_9e4 = "m_putBuffer";
      local_9e0 = 0x613;
      __android_log_print(5,DAT_00066e74 + 0x660ce,DAT_00066e70 + 0x660cc,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
    }
    else {
      local_9e8 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
      local_9e4 = "m_putBuffer";
      local_9e0 = 0x616;
      local_9dc = pEVar4;
      __android_log_print(6,DAT_00066e84 + 0x6617a,DAT_00066e80 + 0x66174,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0));
    }
    goto LAB_0006640c;
  }
  gettimeofday(&local_8d4,(__timezone_ptr_t)0x0);
  if (local_8f0 == (ExynosCameraFrame *)0x0) {
    uVar18 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    local_9e8 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    local_9e4 = "m_putBuffer";
    local_9e0 = 0x61d;
    iVar2 = DAT_00066e88 + 0x661aa;
    iVar20 = DAT_00066e8c + 0x661ac;
LAB_000661aa:
    __android_log_print(6,iVar20,iVar2,uVar18);
    goto LAB_0006640c;
  }
  iVar20 = ExynosCameraFrame::getFrameState(local_8f0);
  if ((iVar20 == 3) || (iVar20 = ExynosCameraFrame::getFrameState(local_8f0), iVar20 == 4)) {
    iVar20 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_8f0);
    iVar2 = *(int *)(*(int *)this + -0xc);
    uVar18 = *(undefined4 *)(this + iVar2 + 0xfc0);
    local_9e8 = this + iVar2 + 0x1ac;
    if (iVar20 != 5) {
      local_9dc = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8f0);
      local_9e4 = "m_putBuffer";
      local_9e0 = 0x628;
      iVar13 = DAT_00066e90 + 0x661d2;
      iVar20 = DAT_00066e94 + 0x661d8;
      goto LAB_000661d6;
    }
    iVar5 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)local_8f0);
    local_9d8 = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8f0);
    local_9e4 = "m_putBuffer";
    local_9e0 = 0x625;
    iVar20 = DAT_00066e78 + 0x66144;
    iVar13 = DAT_00066e7c + 0x66146;
    local_9dc = (ExynosCameraMCPipe *)iVar5;
LAB_00066144:
    uVar6 = 4;
  }
  else {
    gettimeofday(&local_8cc,(__timezone_ptr_t)0x0);
    uVar18 = 0;
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_960 = this + 0x1e0c;
    local_964 = local_b0;
    pEVar23 = this + 0x21bd;
    local_95c = this + 0x1650;
    pEVar7 = (ExynosCameraMCPipe *)0x11;
    local_96c = auStack_68;
    pEVar16 = local_868;
    iVar13 = 0x11c8;
    pEVar14 = (ExynosCameraMCPipe *)0x88c;
    pEVar21 = (ExynosCameraMCPipe *)0x0;
    pEVar4 = (ExynosCameraMCPipe *)0x0;
    local_94c = 0;
    local_968 = pEVar16;
    do {
      pEVar9 = pEVar4 + 0x11;
      if (*(int *)(this + (int)pEVar4 * 4 + *(int *)(*(int *)this + -0xc) + 0xbc) == 0)
      goto LAB_00066a3e;
      local_948 = pEVar14;
      local_944 = pEVar16;
      local_940 = pEVar21;
      local_93c = pEVar4 + 0x11;
      pEVar14 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x84))(this);
      iVar5 = *(int *)(*(int *)this + -0xc);
      if ((int)pEVar14 < 0) {
        uVar18 = *(undefined4 *)(this + iVar5 + 0xfc0);
        local_9e8 = this + iVar5 + 0x1ac;
        local_9e4 = "m_putBuffer";
        local_9e0 = 0x63e;
        iVar2 = DAT_000672b8 + 0x66b32;
        local_9dc = local_93c;
        iVar20 = DAT_000672b4 + 0x66b3c;
        goto LAB_000661aa;
      }
      if (((*(int *)(this + (int)pEVar4 * 4 + iVar5 + 0xbc) == 0) ||
          (iVar5 = ExynosCameraFrame::getRequest(local_8f0,(uint)pEVar14), iVar5 != 1)) ||
         (pEVar23[(int)pEVar4] != (ExynosCameraMCPipe)0x0)) {
        pEVar15 = (ExynosCameraFrame *)(pEVar23 + (int)pEVar4);
        pEVar21 = local_940;
        if (pEVar23[(int)pEVar4] != (ExynosCameraMCPipe)0x0) {
          iVar5 = *(int *)(*(int *)this + -0xc);
          local_958 = *(ExynosCameraMCPipe **)(this + iVar5 + 0xfc0);
          iVar24 = *(int *)local_95c;
          local_954 = pEVar7;
          local_950 = (ExynosCameraFrame *)(pEVar23 + (int)pEVar4);
          local_9d8 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8f0);
          pEVar21 = local_940;
          pEVar7 = local_954;
          local_9e8 = this + iVar5 + 0x1ac;
          local_9dc = (ExynosCameraMCPipe *)(iVar24 + iVar13);
          local_9d4 = *(ExynosCameraMCPipe **)(local_960 + (int)local_940);
          local_9e4 = "m_putBuffer";
          local_9e0 = 0x6ae;
          __android_log_print(3,DAT_00067310 + 0x66a20,DAT_00067314 + 0x66a22,local_958);
          pEVar15 = local_950;
        }
LAB_00066a32:
        local_94c = local_94c + (byte)*(ExynosCameraMCPipe *)pEVar15;
        pEVar9 = local_93c;
        pEVar14 = local_948;
        pEVar16 = local_944;
      }
      else {
        iVar5 = *(int *)(*(int *)this + -0xc);
        if (*(int *)(this + (int)pEVar4 * 4 + iVar5 + 0x4c) == 0) {
          local_950 = *(ExynosCameraFrame **)(this + iVar5 + 0xfc0);
          local_9d4 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8f0);
          pEVar9 = local_93c;
          local_9e8 = this + iVar5 + 0x1ac;
          local_9e4 = "m_putBuffer";
          local_9e0 = 0x648;
          local_9dc = local_93c;
          local_9d8 = pEVar14;
          __android_log_print(6,DAT_00067318 + 0x6653e,DAT_0006731c + 0x66544,local_950);
          pEVar14 = local_948;
          pEVar16 = local_944;
          pEVar21 = local_940;
        }
        else {
          local_950 = local_8f0;
          local_954 = pEVar4;
          uVar8 = (**(code **)(*(int *)this + 0x7c))(this);
          pEVar21 = local_940;
          pEVar16 = (ExynosCameraMCPipe *)(local_964 + (int)local_940);
          pEVar9 = (ExynosCameraMCPipe *)
                   ExynosCameraFrame::getDstBuffer(local_950,uVar8,pEVar16,(uint)local_93c);
          pEVar4 = local_954;
          if (pEVar9 == (ExynosCameraMCPipe *)0x0) {
            iVar5 = *(int *)(*(int *)this + -0xc);
            if (*(int *)(local_964 + (int)pEVar21) < 0) {
              local_950 = (ExynosCameraFrame *)
                          ExynosCameraBufferManager::getBuffer
                                    (*(ExynosCameraBufferManager **)
                                      (this + (int)local_954 * 4 + iVar5 + 0x4c),local_944,2,pEVar16
                                    );
              if (local_950 != (ExynosCameraFrame *)0x0) {
                iVar5 = *(int *)(*(int *)this + -0xc);
                local_958 = *(ExynosCameraMCPipe **)(this + iVar5 + 0xfc0);
                local_9d4 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8f0);
                pEVar9 = local_93c;
                local_9e8 = this + iVar5 + 0x1ac;
                local_9e4 = "m_putBuffer";
                local_9e0 = 0x657;
                local_9d8 = local_93c;
                local_9d0 = (ExynosCameraMCPipe *)local_950;
                local_9dc = pEVar14;
                __android_log_print(6,DAT_00067320 + 0x6667c,DAT_00067324 + 0x66670,local_958);
                ExynosCameraFrame::setRequest(local_8f0,(uint)pEVar14,false);
                pEVar14 = local_948;
                pEVar16 = local_944;
                pEVar21 = local_940;
                goto LAB_00066a3e;
              }
              pEVar9 = *(ExynosCameraMCPipe **)(local_968 + (int)pEVar4 * 4);
              pEVar21 = local_944;
            }
            else {
              local_950 = *(ExynosCameraFrame **)(this + iVar5 + 0xfc0);
              local_958 = pEVar16;
              local_9d8 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8f0);
              pEVar16 = local_958;
              local_9e8 = this + iVar5 + 0x1ac;
              local_9e4 = "m_putBuffer";
              local_9d4 = *(ExynosCameraMCPipe **)(local_964 + (int)pEVar21);
              local_9e0 = 0x661;
              local_9dc = pEVar14;
              __android_log_print(3,DAT_00067348 + 0x665a4,DAT_0006734c + 0x665a6,local_950);
              pEVar9 = *(ExynosCameraMCPipe **)(local_964 + (int)pEVar21);
              *(ExynosCameraMCPipe **)(local_968 + (int)local_954 * 4) = pEVar9;
              pEVar21 = (ExynosCameraMCPipe *)(&local_8ac[0].tv_sec + (int)pEVar7);
              pEVar4 = local_954;
            }
            if ((-1 < (int)pEVar9) && (*(int *)(this + (int)pEVar9 * 4 + (int)local_948) == 0)) {
              local_950 = (ExynosCameraFrame *)(this + (int)pEVar7 + 0x21ac);
              local_954 = pEVar21;
              bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
              ExynosCameraBuffer::getMetaPlaneIndex((int)pEVar16,bVar1);
              pEVar15 = local_950;
              pEVar21 = local_940;
              if ((*(int *)local_954 < 0) ||
                 (iVar5 = ExynosCameraFrame::getRequest(local_8f0,(uint)pEVar14),
                 pEVar15 = local_950, pEVar21 = local_940, iVar5 != 1)) goto LAB_00066a32;
              if ((*(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfd0) == 1) &&
                 (*(int *)((int)&__DT_SYMTAB[0x1a].st_name + *(int *)local_95c + (int)pEVar4 * 4) -
                  0xdbU < 3)) {
                bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
                iVar5 = ExynosCameraBuffer::getMetaPlaneIndex((int)pEVar16,bVar1);
                ExynosCameraFrame::getMetaData
                          (local_8f0,*(camera2_shot_ext **)(local_96c + iVar5 * 4 + (int)local_940))
                ;
                iVar5 = (**(code **)(*(int *)this + 0x170))(this,local_93c,pEVar16);
                pEVar21 = local_940;
                if (iVar5 != 0) {
                  local_9e8 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                  local_9dc = (ExynosCameraMCPipe *)0x67290;
                  local_9d8 = *(ExynosCameraMCPipe **)(local_964 + (int)local_940);
                  if (*(int *)((int)&__DT_SYMTAB[0x1a].st_name + *(int *)local_95c + (int)pEVar4 * 4
                              ) == 0xdb) {
                    local_9dc = (ExynosCameraMCPipe *)0x67270;
                  }
                  local_9e4 = "m_putBuffer";
                  local_9e0 = 0x682;
                  __android_log_print(6,DAT_00067330 + 0x66780,DAT_00067334 + 0x66782,
                                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0))
                  ;
                  pEVar9 = local_93c;
                  pEVar14 = local_948;
                  pEVar16 = local_944;
                  goto LAB_00066a3e;
                }
              }
              if ((pEVar14 == (ExynosCameraMCPipe *)0x2) &&
                 (*(int *)(local_96c + (int)local_940) != 0)) {
                local_938[0] = 0;
                local_938[1] = 0;
                local_938[2] = uVar18;
                uStack_92c = uVar6;
                local_928 = iVar20;
                local_924 = iVar2;
                uStack_920 = uVar6;
                iStack_91c = iVar20;
                iStack_918 = iVar2;
                local_910 = uVar18;
                uStack_90c = uVar6;
                iStack_908 = iVar20;
                local_904 = iVar2;
                uStack_900 = uVar6;
                iStack_8fc = iVar20;
                iStack_8f8 = iVar2;
                (**(code **)(**(int **)(this + (int)pEVar4 * 4 + *(int *)(*(int *)this + -0xc) +
                                               0xbc) + 0x44))
                          (*(int **)(this + (int)pEVar4 * 4 + *(int *)(*(int *)this + -0xc) + 0xbc),
                           local_938,local_938 + 1,0);
                if (local_938[0] == 0x56595559) {
                  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x50))
                            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_910,
                             local_938 + 2);
                  *(undefined4 *)
                   (*(int *)(local_96c + (int)local_940) + local_924 * local_928 * 2 + -4) = 0;
                }
              }
              piVar22 = *(int **)(this + (int)pEVar4 * 4 + *(int *)(*(int *)this + -0xc) + 0xbc);
              local_958 = *(ExynosCameraMCPipe **)(*piVar22 + 0xc0);
              local_970 = iVar13;
              bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
              uVar17 = ExynosCameraBuffer::getMetaPlaneIndex((int)pEVar16,bVar1);
              pEVar9 = (ExynosCameraMCPipe *)(*(code *)local_958)(piVar22,pEVar16,uVar17);
              pEVar21 = local_940;
              if (pEVar9 == (ExynosCameraMCPipe *)0x0) {
                pEVar23[(int)pEVar4] = (ExynosCameraMCPipe)0x1;
                ExynosCameraBuffer::operator=
                          ((ExynosCameraBuffer *)(local_960 + (int)local_940),
                           (ExynosCameraBuffer *)pEVar16);
                pEVar15 = local_950;
                iVar13 = local_970;
              }
              else {
                local_974 = *(int *)local_95c;
                iVar13 = *(int *)(*(int *)this + -0xc);
                local_958 = *(ExynosCameraMCPipe **)(this + iVar13 + 0xfc0);
                local_9d8 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8f0);
                local_9dc = (ExynosCameraMCPipe *)(local_970 + local_974);
                local_9e8 = this + iVar13 + 0x1ac;
                local_9e4 = "m_putBuffer";
                local_9e0 = 0x69c;
                local_9d4 = pEVar9;
                __android_log_print(6,DAT_00067338 + 0x668ba,DAT_0006733c + 0x668bc,local_958);
                pEVar21 = (ExynosCameraMCPipe *)
                          ExynosCameraBufferManager::putBuffer
                                    (*(ExynosCameraBufferManager **)
                                      (this + (int)pEVar4 * 4 + *(int *)(*(int *)this + -0xc) + 0x4c
                                      ),*(undefined4 *)local_954,0);
                if (pEVar21 != (ExynosCameraMCPipe *)0x0) {
                  local_958 = this + *(int *)(*(int *)this + -0xc);
                  local_954 = *(ExynosCameraMCPipe **)(local_958 + 0xfc0);
                  local_9d8 = (ExynosCameraMCPipe *)
                              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                        ((ExynosCameraGraphicBufferAllocator *)local_8f0);
                  local_9e8 = local_958 + 0x1ac;
                  local_9e4 = "m_putBuffer";
                  local_9e0 = 0x6a2;
                  local_9dc = local_93c;
                  local_9d4 = pEVar21;
                  __android_log_print(6,DAT_00067340 + 0x6691c,DAT_00067344 + 0x6690a,local_954);
                }
                ExynosCameraFrame::setRequest(local_8f0,(uint)pEVar14,false);
                pEVar15 = local_950;
                iVar13 = local_970;
                pEVar21 = local_940;
              }
              goto LAB_00066a32;
            }
            iVar5 = *(int *)(*(int *)this + -0xc);
            local_950 = *(ExynosCameraFrame **)(this + iVar5 + 0xfc0);
            local_954 = pEVar9;
            local_9d8 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8f0);
            local_9e8 = this + iVar5 + 0x1ac;
            local_9e4 = "m_putBuffer";
            local_9e0 = 0x668;
            local_9dc = local_954;
            __android_log_print(6,DAT_00067328 + 0x6660c,DAT_0006732c + 0x665fc,local_950);
            ExynosCameraFrame::setRequest(local_8f0,(uint)pEVar14,false);
            pEVar9 = local_93c;
            pEVar14 = local_948;
            pEVar16 = local_944;
            pEVar21 = local_940;
          }
          else {
            iVar5 = *(int *)(*(int *)this + -0xc);
            local_950 = *(ExynosCameraFrame **)(this + iVar5 + 0xfc0);
            local_958 = pEVar9;
            local_9d8 = (ExynosCameraMCPipe *)
                        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                  ((ExynosCameraGraphicBufferAllocator *)local_8f0);
            local_9e8 = this + iVar5 + 0x1ac;
            local_9e4 = "m_putBuffer";
            local_9e0 = 0x64f;
            local_9d4 = local_958;
            local_9dc = pEVar14;
            __android_log_print(6,DAT_00067350 + 0x66500,DAT_00067354 + 0x664f0,local_950);
            pEVar9 = local_93c;
            pEVar14 = local_948;
            pEVar16 = local_944;
            pEVar4 = local_954;
          }
        }
      }
LAB_00066a3e:
      pEVar14 = pEVar14 + -0x80;
      iVar13 = iVar13 + -0x100;
      pEVar16 = pEVar16 + -4;
      pEVar21 = pEVar21 + -0x74;
      pEVar4 = pEVar4 + -1;
      pEVar7 = pEVar7 + -1;
    } while (1 < (int)pEVar9);
    gettimeofday(&local_8c4,(__timezone_ptr_t)0x0);
    if (local_94c == 0) {
      iVar20 = *(int *)(*(int *)this + -0xc);
      uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
      local_9dc = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8f0);
      local_9e8 = this + iVar20 + 0x1ac;
      local_9e4 = "m_putBuffer";
      local_9e0 = 0x6b8;
      __android_log_print(5,DAT_000672bc + 0x66a9c,DAT_000672c0 + 0x66a9e,uVar18);
    }
    gettimeofday(&local_8bc,(__timezone_ptr_t)0x0);
    pEVar15 = local_8f0;
    if (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0x78) == 0) {
LAB_000670ae:
      gettimeofday(&local_8b4,(__timezone_ptr_t)0x0);
      gettimeofday(&local_8e4,(__timezone_ptr_t)0x0);
      if (*(int *)(this + *(int *)(*(int *)this + -0xc) + 0xfd0) == 1) {
        gettimeofday((timeval *)(local_8f0 + *(int *)(this + 0xdc0) * 0x10 + 0x8324),
                     (__timezone_ptr_t)0x0);
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1654),&local_8f0);
      iVar20 = (int)((ulonglong)((longlong)local_8ec.tv_usec * -0x10624dd3) >> 0x20);
      if (1000 < (local_8e4.tv_sec - local_8ec.tv_sec) * 1000 +
                 ((iVar20 >> 6) - (iVar20 >> 0x1f)) + local_8e4.tv_usec / 1000) {
        local_940 = this + *(int *)(*(int *)this + -0xc);
        local_93c = *(ExynosCameraMCPipe **)(local_940 + 0xfc0);
        local_9dc = (ExynosCameraMCPipe *)
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_8f0);
        local_944 = (ExynosCameraMCPipe *)local_8ec.tv_sec;
        local_94c = local_8ec.tv_usec;
        local_948 = (ExynosCameraMCPipe *)local_8e4.tv_sec;
        local_950 = (ExynosCameraFrame *)local_8e4.tv_usec;
        local_954 = (ExynosCameraMCPipe *)local_8bc.tv_sec;
        local_958 = (ExynosCameraMCPipe *)local_8b4.tv_sec;
        local_95c = (ExynosCameraMCPipe *)local_8bc.tv_usec;
        iVar20 = (int)((ulonglong)((longlong)local_8cc.tv_usec * -0x10624dd3) >> 0x20);
        local_9e0 = 0x73f;
        local_9e4 = "m_putBuffer";
        iVar2 = (int)((ulonglong)((longlong)local_8dc.tv_usec * -0x10624dd3) >> 0x20);
        local_9d4 = (ExynosCameraMCPipe *)
                    ((local_8d4.tv_sec - local_8dc.tv_sec) * 1000 +
                    local_8d4.tv_usec / 1000 + ((iVar2 >> 6) - (iVar2 >> 0x1f)));
        local_9d0 = (ExynosCameraMCPipe *)
                    ((local_8c4.tv_sec - local_8cc.tv_sec) * 1000 +
                    ((iVar20 >> 6) - (iVar20 >> 0x1f)) + local_8c4.tv_usec / 1000);
        iVar20 = (int)((ulonglong)((longlong)local_8bc.tv_usec * -0x10624dd3) >> 0x20);
        iStack_9cc = (local_8b4.tv_sec - local_8bc.tv_sec) * 1000 +
                     local_8b4.tv_usec / 1000 + ((iVar20 >> 6) - (iVar20 >> 0x1f));
        iVar20 = (int)((ulonglong)((longlong)local_8ec.tv_usec * -0x10624dd3) >> 0x20);
        local_9e8 = local_940 + 0x1ac;
        local_9d8 = (ExynosCameraMCPipe *)
                    ((local_8e4.tv_sec - local_8ec.tv_sec) * 1000 +
                    local_8e4.tv_usec / 1000 + ((iVar20 >> 6) - (iVar20 >> 0x1f)));
        __android_log_print(5,DAT_000672fc + 0x67232,DAT_00067300 + 0x67238,local_93c);
      }
      goto LAB_0006640c;
    }
    uVar8 = (**(code **)(*(int *)this + 0x84))(this,0);
    pEVar4 = (ExynosCameraMCPipe *)
             ExynosCameraFrame::getSrcBuffer(pEVar15,uVar8,(ExynosCameraBuffer *)local_864);
    if (pEVar4 == (ExynosCameraMCPipe *)0x0) {
      if (*(int *)(this + local_864[0] * 4 + 0xc) == 0) {
        iVar20 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                           ((ExynosCamera1Parameters *)0x0);
        pEVar15 = local_8f0;
        iVar2 = *(int *)this;
        if (iVar20 == 1) {
          pcVar19 = *(code **)(iVar2 + 0x15c);
        }
        else {
          pcVar19 = *(code **)(iVar2 + 0x158);
        }
        bVar1 = (bool)(**(code **)(iVar2 + 0x7c))(this);
        uVar18 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_864,bVar1);
        pEVar4 = (ExynosCameraMCPipe *)(*pcVar19)(this,pEVar15,local_864,uVar18);
        if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
          iVar20 = *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
          local_9dc = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8f0);
          local_9e8 = this + iVar20 + 0x1ac;
          local_9e4 = "m_putBuffer";
          local_9e0 = 0x6e2;
          local_9d8 = pEVar4;
          __android_log_print(5,DAT_000672dc + 0x66c74,DAT_000672e0 + 0x66c78,uVar18);
        }
        piVar22 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
        pcVar19 = *(code **)(*piVar22 + 0xc0);
        bVar1 = (bool)(**(code **)(*(int *)this + 0x7c))(this);
        uVar18 = ExynosCameraBuffer::getMetaPlaneIndex((int)local_864,bVar1);
        pEVar4 = (ExynosCameraMCPipe *)(*pcVar19)(piVar22,local_864,uVar18);
        pEVar15 = local_8f0;
        if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
          iVar20 = *(int *)(*(int *)this + -0xc);
          iVar2 = *(int *)local_95c;
          uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
          local_9d8 = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8f0);
          local_9e8 = this + iVar20 + 0x1ac;
          local_9dc = (ExynosCameraMCPipe *)(iVar2 + 200);
          local_9e4 = "m_putBuffer";
          local_9e0 = 0x6e9;
          iVar20 = DAT_000672e4 + 0x66cea;
          iVar13 = DAT_000672e8 + 0x66cec;
          uVar6 = 6;
          local_9d4 = pEVar4;
          goto LAB_000661da;
        }
        uVar18 = (**(code **)(*(int *)this + 0x84))(this,0);
        pEVar4 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar15,uVar18,3);
        if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
          iVar20 = *(int *)(*(int *)this + -0xc);
          uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
          local_9dc = (ExynosCameraMCPipe *)
                      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                ((ExynosCameraGraphicBufferAllocator *)local_8f0);
          local_9e8 = this + iVar20 + 0x1ac;
          local_9e4 = "m_putBuffer";
          local_9e0 = 0x6f1;
          local_9d8 = pEVar4;
          __android_log_print(6,DAT_000672ec + 0x66d44,DAT_000672f0 + 0x66d48,uVar18);
        }
        pEVar3 = local_b0;
        iVar2 = 0x11;
        iVar5 = 0x88c;
        iVar20 = 0x1e0c;
        iVar13 = 0;
        *(ExynosCameraFrame **)(this + local_864[0] * 4 + 0xc) = local_8f0;
        *(int *)(this + 0xc8c) = *(int *)(this + 0xc8c) + 1;
        local_944 = this + 0x21bd;
        do {
          pEVar4 = (ExynosCameraMCPipe *)(iVar13 + 0x11);
          if (*(int *)(this + iVar13 * 4 + *(int *)(*(int *)this + -0xc) + 0xbc) != 0) {
            pEVar7 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x84))(this,pEVar4);
            iVar24 = *(int *)(*(int *)this + -0xc);
            if ((int)pEVar7 < 0) {
              uVar18 = *(undefined4 *)(this + iVar24 + 0xfc0);
              local_9e8 = this + iVar24 + 0x1ac;
              local_9e4 = "m_putBuffer";
              local_9e0 = 0x6fe;
              iVar20 = DAT_000672f4 + 0x67260;
              iVar2 = DAT_000672f8 + 0x67262;
              local_9dc = pEVar4;
              goto LAB_000661aa;
            }
            if ((*(int *)(this + iVar13 * 4 + iVar24 + 0xbc) == 0) ||
               (iVar24 = ExynosCameraFrame::getRequest(local_8f0,(uint)pEVar7), pEVar15 = local_8f0,
               iVar24 != 1)) goto LAB_00067098;
            local_940 = pEVar7;
            uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
            pEVar7 = local_940;
            local_93c = pEVar4;
            pEVar4 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBufferState(pEVar15,uVar18,1,pEVar4);
            if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
              iVar24 = *(int *)(*(int *)this + -0xc);
              local_94c = *(uint *)(this + iVar24 + 0xfc0);
              local_948 = pEVar4;
              local_9d8 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8f0);
              local_9e8 = this + iVar24 + 0x1ac;
              local_9e4 = "m_putBuffer";
              local_9e0 = 0x709;
              local_9dc = pEVar7;
              local_9d4 = local_948;
              __android_log_print(6,DAT_00067370 + 0x66e38,DAT_00067374 + 0x66e28,local_94c);
            }
            pEVar10 = pEVar3;
            if (local_944[iVar13] != (ExynosCameraMCPipe)0x0) {
              ExynosCameraBuffer::operator=(pEVar3,(ExynosCameraBuffer *)(this + iVar20));
              *(undefined4 *)(local_968 + iVar13 * 4) = *(undefined4 *)pEVar3;
              pEVar10 = (ExynosCameraBuffer *)(local_864 + iVar2 * 0x1d);
            }
            local_948 = (ExynosCameraMCPipe *)local_8f0;
            local_94c = ((uint)pEVar7 % 100) % 0x1a;
            uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
            uVar6 = *(undefined4 *)pEVar10;
            uVar17 = *(undefined4 *)(pEVar10 + 4);
            local_97c = local_93c;
            iVar24 = 0x6c;
            pEVar10 = pEVar10 + 8;
            ppEVar11 = &local_9e8;
            do {
              iVar24 = iVar24 + -4;
              *ppEVar11 = (ExynosCameraMCPipe *)*(undefined4 *)pEVar10;
              pEVar10 = pEVar10 + 4;
              ppEVar11 = ppEVar11 + 1;
            } while (iVar24 != 0);
            local_978 = local_94c;
            pEVar4 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBuffer
                               ((ExynosCameraFrame *)local_948,uVar18,uVar6,uVar17);
            if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
              iVar24 = *(int *)(*(int *)this + -0xc);
              local_948 = *(ExynosCameraMCPipe **)(this + iVar24 + 0xfc0);
              local_9dc = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8f0);
              local_9e8 = this + iVar24 + 0x1ac;
              local_9e4 = "m_putBuffer";
              local_9e0 = 0x714;
              local_9d8 = pEVar4;
              __android_log_print(6,DAT_00067360 + 0x66f96,DAT_00067364 + 0x66f90,local_948);
              iVar24 = *(int *)(*(int *)this + -0xc);
              if (*(ExynosCameraBufferManager **)(this + iVar13 * 4 + iVar24 + 0x4c) ==
                  (ExynosCameraBufferManager *)0x0) {
LAB_00066fc2:
                local_948 = *(ExynosCameraMCPipe **)(this + iVar24 + 0xfc0);
                local_9d8 = (ExynosCameraMCPipe *)
                            ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                      ((ExynosCameraGraphicBufferAllocator *)local_8f0);
                local_9e8 = this + iVar24 + 0x1ac;
                local_9e4 = "m_putBuffer";
                local_9e0 = 0x71b;
                local_9dc = local_93c;
                local_9d4 = pEVar4;
                __android_log_print(6,DAT_00067368 + 0x66ff6,DAT_0006736c + 0x66fe8,local_948);
              }
              else {
                pEVar4 = (ExynosCameraMCPipe *)
                         ExynosCameraBufferManager::putBuffer
                                   (*(ExynosCameraBufferManager **)
                                     (this + iVar13 * 4 + iVar24 + 0x4c),*(undefined4 *)pEVar3,0);
                if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
                  iVar24 = *(int *)(*(int *)this + -0xc);
                  goto LAB_00066fc2;
                }
              }
              ExynosCameraFrame::setRequest(local_8f0,(uint)local_940,false);
            }
            pEVar15 = local_8f0;
            uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
            pEVar4 = (ExynosCameraMCPipe *)
                     ExynosCameraFrame::setDstBufferState(pEVar15,uVar18,3,local_93c);
            if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
              iVar24 = *(int *)(*(int *)this + -0xc);
              local_940 = *(ExynosCameraMCPipe **)(this + iVar24 + 0xfc0);
              local_948 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x7c))(this);
              local_9d8 = (ExynosCameraMCPipe *)
                          ExynosCameraGraphicBufferAllocator::getGrallocUsage
                                    ((ExynosCameraGraphicBufferAllocator *)local_8f0);
              local_9e8 = this + iVar24 + 0x1ac;
              local_9e4 = "m_putBuffer";
              local_9e0 = 0x724;
              local_9dc = local_948;
              local_9d4 = pEVar4;
              __android_log_print(6,DAT_00067358 + 0x67064,DAT_0006735c + 0x67056,local_940);
            }
            *(ExynosCameraFrame **)(this + iVar5 + *(int *)(local_968 + iVar13 * 4) * 4) = local_8f0
            ;
            *(int *)(this + iVar13 * 4 + 0xcd0) = *(int *)(this + iVar13 * 4 + 0xcd0) + 1;
            local_944[iVar13] = (ExynosCameraMCPipe)0x0;
            *(undefined4 *)(this + iVar20) = 0xfffffffe;
            pEVar4 = local_93c;
          }
LAB_00067098:
          iVar20 = iVar20 + -0x74;
          iVar5 = iVar5 + -0x80;
          pEVar3 = pEVar3 + -0x74;
          iVar13 = iVar13 + -1;
          iVar2 = iVar2 + -1;
        } while (1 < (int)pEVar4);
        goto LAB_000670ae;
      }
      iVar20 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x14))();
      if ((((iVar20 == 1) &&
           (iVar20 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xc))(),
           iVar20 == 0)) &&
          (iVar20 = ExynosCameraActivityUCTL::getDeviceRotation
                              ((ExynosCameraActivityUCTL *)local_8f0), iVar20 == 5)) &&
         (iVar20 = (**(code **)(*(int *)this + 0x84))(this,0), iVar20 == 4)) {
        iVar20 = *(int *)(*(int *)this + -0xc);
        uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
        local_9d8 = (ExynosCameraMCPipe *)
                    ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_8f0);
        local_9e8 = this + iVar20 + 0x1ac;
        local_9e4 = "m_putBuffer";
        local_9e0 = 0x6d2;
        local_9dc = (ExynosCameraMCPipe *)local_864[0];
        iVar20 = DAT_000672cc + 0x66bc8;
        iVar13 = DAT_000672d0 + 0x66bcc;
        goto LAB_00066144;
      }
      iVar20 = *(int *)(*(int *)this + -0xc);
      uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
      local_9d8 = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8f0);
      local_9e8 = this + iVar20 + 0x1ac;
      local_9e4 = "m_putBuffer";
      local_9e0 = 0x6d5;
      local_9dc = (ExynosCameraMCPipe *)local_864[0];
      iVar20 = DAT_000672d4 + 0x66c04;
      iVar13 = DAT_000672d8 + 0x66c06;
    }
    else {
      iVar20 = *(int *)(*(int *)this + -0xc);
      uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
      local_9dc = (ExynosCameraMCPipe *)
                  ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_8f0);
      local_9e8 = this + iVar20 + 0x1ac;
      local_9e4 = "m_putBuffer";
      local_9e0 = 0x6c5;
      iVar20 = DAT_000672c4 + 0x66b10;
      iVar13 = DAT_000672c8 + 0x66b12;
      local_9d8 = pEVar4;
    }
LAB_000661d6:
    uVar6 = 6;
  }
LAB_000661da:
  __android_log_print(uVar6,iVar20,iVar13,uVar18);
  iVar20 = *(int *)(*(int *)this + -0xc);
  uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
  local_9dc = (ExynosCameraMCPipe *)
              ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_8f0);
  local_9e8 = this + iVar20 + 0x1ac;
  local_9e4 = "m_putBuffer";
  local_9e0 = 0x748;
  __android_log_print(3,DAT_00066ed4 + 0x66218,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):clean frame, frameCount(%d)",uVar18);
  pEVar15 = local_8f0;
  uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
  pEVar4 = (ExynosCameraMCPipe *)ExynosCameraFrame::setSrcBufferState(pEVar15,uVar18,5);
  if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
    iVar20 = *(int *)(*(int *)this + -0xc);
    uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
    local_9dc = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8f0);
    local_9e8 = this + iVar20 + 0x1ac;
    local_9e4 = "m_putBuffer";
    local_9e0 = 0x755;
    local_9d8 = pEVar4;
    __android_log_print(6,DAT_00066ed8 + 0x6626a,DAT_00066edc + 0x6626e,uVar18);
  }
  pEVar15 = local_8f0;
  uVar18 = (**(code **)(*(int *)this + 0x7c))(this);
  pEVar4 = (ExynosCameraMCPipe *)ExynosCameraFrame::setDstBufferState(pEVar15,uVar18,5,0);
  if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
    iVar20 = *(int *)(*(int *)this + -0xc);
    uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
    pEVar7 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x7c))(this);
    local_9d8 = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8f0);
    local_9e8 = this + iVar20 + 0x1ac;
    local_9e4 = "m_putBuffer";
    local_9e0 = 0x75b;
    local_9dc = pEVar7;
    local_9d4 = pEVar4;
    __android_log_print(6,DAT_00066ee0 + 0x662d0,DAT_00066ee4 + 0x662d2,uVar18);
  }
  iVar20 = 0x2f;
  do {
    pEVar15 = local_8f0;
    iVar2 = iVar20 + -0x1e;
    if (*(int *)(this + iVar20 * 4 + *(int *)(*(int *)this + -0xc)) != 0) {
      uVar8 = (**(code **)(*(int *)this + 0x84))(this,iVar2);
      iVar13 = ExynosCameraFrame::getRequest(pEVar15,uVar8);
      pEVar15 = local_8f0;
      if (iVar13 == 1) {
        uVar8 = (**(code **)(*(int *)this + 0x84))(this,iVar2);
        ExynosCameraFrame::setRequest(pEVar15,uVar8,false);
      }
    }
    iVar20 = iVar20 + -1;
  } while (1 < iVar2);
  iVar20 = ExynosCameraFrame::getFrameState(local_8f0);
  if (((iVar20 != 3) && (iVar20 = ExynosCameraFrame::getFrameState(local_8f0), iVar20 != 4)) &&
     (ExynosCameraFrame::setFrameState(local_8f0,3), pEVar4 != (ExynosCameraMCPipe *)0x0)) {
    iVar20 = *(int *)(*(int *)this + -0xc);
    uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
    local_9dc = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8f0);
    local_9e8 = this + iVar20 + 0x1ac;
    local_9e4 = "m_putBuffer";
    local_9e0 = 0x769;
    local_9d8 = pEVar4;
    __android_log_print(6,DAT_00066ee8 + 0x6637c,DAT_00066eec + 0x66382,uVar18);
  }
  pEVar4 = (ExynosCameraMCPipe *)(**(code **)(*(int *)this + 0x108))(this,local_8f0,0);
  if (pEVar4 != (ExynosCameraMCPipe *)0x0) {
    iVar20 = *(int *)(*(int *)this + -0xc);
    uVar18 = *(undefined4 *)(this + iVar20 + 0xfc0);
    local_9dc = (ExynosCameraMCPipe *)
                ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_8f0);
    local_9e8 = this + iVar20 + 0x1ac;
    local_9e4 = "m_putBuffer";
    local_9e0 = 0x76f;
    local_9d8 = pEVar4;
    __android_log_print(6,DAT_00067304 + 0x663ce,DAT_00067308 + 0x663d2,uVar18);
  }
  iVar20 = *(int *)(*(int *)this + -0xc);
  if ((*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar20 + 0x2b4) !=
       (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) &&
     (this[iVar20 + 0xfda] != (ExynosCameraMCPipe)0x0)) {
    ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar20 + 0x2b4),&local_8f0
              );
    iVar20 = *(int *)(*(int *)this + -0xc);
  }
  ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar20 + 0x2b0),&local_8f0);
LAB_0006640c:
  iVar20 = **(int **)(DAT_0006730c + 0x66418) - local_3c;
  if (iVar20 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar20);
}


