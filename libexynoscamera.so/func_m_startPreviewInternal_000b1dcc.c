/* Function: m_startPreviewInternal   @   000b1dcc */
/* Signature: undefined __thiscall m_startPreviewInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_startPreviewInternal() */

void __thiscall android::ExynosCamera::m_startPreviewInternal(ExynosCamera *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  ExynosCamera *pEVar14;
  ExynosCamera *pEVar15;
  char *pcVar16;
  undefined4 uVar17;
  ExynosCameraFrame *local_26c;
  int local_268;
  timeval local_264;
  timeval tStack_25c;
  ExynosCamera *local_254;
  undefined4 local_250 [26];
  int local_1e8 [26];
  int local_180 [26];
  int local_118 [26];
  ExynosCameraBuffer aEStack_b0 [116];
  int local_3c;
  
  uVar17 = 0;
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_000b26fc + 0xb1dea);
  local_268 = *(int *)(DAT_000b2700 + 0xb1df2) + 8;
  local_264.tv_sec = 0;
  local_254 = (ExynosCamera *)0xb2704;
  local_264.tv_usec = iVar3;
  tStack_25c.tv_sec = iVar8;
  tStack_25c.tv_usec = iVar12;
  gettimeofday(&local_264,(__timezone_ptr_t)0x0);
  pEVar14 = this + 0x78;
  __android_log_print(4,DAT_000b271c + 0xb1e26,DAT_000b2720 + 0xb1e2c,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_startPreviewInternal",0x1a25);
  local_26c = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_b0);
  iVar2 = ExynosCamera1Parameters::getReprocessingBayerMode
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xafc));
  *(undefined4 *)(this + 0xae0) = 0;
  *(undefined4 *)(this + 0xb00) = 0xffffffff;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x330) = uVar17;
  *(int *)(this + 0x334) = iVar3;
  *(int *)(this + 0x338) = iVar8;
  *(int *)(this + 0x33c) = iVar12;
  iVar3 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  iVar8 = **(int **)(this + 0xb20);
  if (iVar3 == 1) {
    uVar4 = *(uint *)(iVar8 + 900);
  }
  else {
    uVar4 = *(int *)(iVar8 + 0x380) - *(int *)(iVar8 + 0x3ac);
  }
  uVar5 = *(uint *)(iVar8 + 4);
  __aeabi_memclr8(local_118,100);
  __aeabi_memclr8(local_180,100);
  __aeabi_memclr8(local_1e8,100);
  __aeabi_memclr8(local_250,100);
  pEVar15 = pEVar14;
  switch(iVar2) {
  case 0:
    uVar17 = 0x1a60;
    uVar9 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000b2744 + 0xb1ed2;
    iVar8 = DAT_000b2748 + 0xb1ed4;
    break;
  case 1:
    pcVar16 = "m_startPreviewInternal";
    uVar17 = 0x1a65;
    __android_log_print(3,DAT_000b273c + 0xb1f08,DAT_000b2740 + 0xb1f0e,*(undefined4 *)(this + 0x68)
                        ,pEVar14,"m_startPreviewInternal",0x1a65);
    piVar6 = *(int **)(this + 0x30);
    pcVar10 = *(code **)(*piVar6 + 0x88);
    uVar9 = 1;
    goto LAB_000b1f96;
  case 2:
    pcVar16 = "m_startPreviewInternal";
    uVar17 = 0x1a6a;
    __android_log_print(3,DAT_000b2734 + 0xb1f32,DAT_000b2738 + 0xb1f38,*(undefined4 *)(this + 0x68)
                        ,pEVar14,"m_startPreviewInternal",0x1a6a);
    (**(code **)(**(int **)(this + 0x30) + 0x88))(*(int **)(this + 0x30),0);
    piVar6 = *(int **)(this + 0x30);
    pcVar10 = *(code **)(*piVar6 + 0x8c);
    uVar9 = 1;
    goto LAB_000b1fa2;
  case 3:
    uVar17 = 0x1a6f;
    uVar9 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000b272c + 0xb1f68;
    iVar8 = DAT_000b2730 + 0xb1f6e;
    break;
  case 4:
    uVar17 = 0x1a74;
    uVar9 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000b2724 + 0xb1f80;
    iVar8 = DAT_000b2728 + 0xb1f86;
    break;
  default:
    pcVar16 = "m_startPreviewInternal";
    uVar17 = 0x1a79;
    __android_log_print(6,DAT_000b274c + 0xb1eee,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): Unknown dynamic bayer mode",
                        *(undefined4 *)(this + 0x68),pEVar14,"m_startPreviewInternal",0x1a79);
    goto LAB_000b1f98;
  }
  pcVar16 = "m_startPreviewInternal";
  __android_log_print(3,iVar3,iVar8,uVar9,pEVar14,"m_startPreviewInternal",uVar17);
  piVar6 = *(int **)(this + 0x30);
  pcVar10 = *(code **)(*piVar6 + 0x88);
  uVar9 = 0;
LAB_000b1f96:
  (*pcVar10)(piVar6,uVar9);
LAB_000b1f98:
  piVar6 = *(int **)(this + 0x30);
  pcVar10 = *(code **)(*piVar6 + 0x8c);
  uVar9 = 0;
LAB_000b1fa2:
  (*pcVar10)(piVar6,uVar9);
  iVar3 = getCameraId(this);
  if ((iVar3 == 1) &&
     (iVar3 = ExynosCamera1Parameters::getIntelligentMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar3 == 1)) {
    pcVar16 = "m_startPreviewInternal";
    uVar17 = 0x1a95;
    pEVar15 = pEVar14;
    __android_log_print(3,DAT_000b278c + 0xb1fca,DAT_000b2790 + 0xb1fd0,*(undefined4 *)(this + 0x68)
                        ,pEVar14,"m_startPreviewInternal",0x1a95);
    (**(code **)(**(int **)(this + 0x30) + 0x98))(*(int **)(this + 0x30),0);
  }
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
  piVar6 = *(int **)(this + 0x30);
  if (iVar3 == 1) {
    (**(code **)(*piVar6 + 0x94))(piVar6,1);
    (**(code **)(**(int **)(this + 0x30) + 0x9c))(*(int **)(this + 0x30),1);
    iVar3 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
    iVar12 = *(int *)(this + 0x318);
    iVar8 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),1);
    local_118[iVar8] = iVar12;
    iVar12 = *(int *)(this + 0x314);
    iVar8 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
    local_118[iVar8] = iVar12;
    if (iVar3 == 1) {
      iVar8 = *(int *)(this + 800);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),6);
      local_118[iVar3] = iVar8;
    }
    else {
      iVar8 = *(int *)(this + 0x31c);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),3);
      local_118[iVar3] = iVar8;
      iVar8 = *(int *)(this + 0x31c);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),4);
      local_180[iVar3] = iVar8;
      iVar8 = *(int *)(this + 800);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),6);
      local_180[iVar3] = iVar8;
    }
    iVar8 = *(int *)(this + 800);
    iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),7);
    local_1e8[iVar3] = iVar8;
    iVar8 = *(int *)(this + 0x328);
    iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
    local_1e8[iVar3] = iVar8;
  }
  else {
    (**(code **)(*piVar6 + 0x94))(piVar6,0);
    (**(code **)(**(int **)(this + 0x30) + 0x9c))(*(int **)(this + 0x30),0);
    iVar3 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar3 == 1) {
      iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
      if ((iVar3 == 1) && (iVar3 = getCameraId(this), iVar3 == 1)) {
        (**(code **)(**(int **)(this + 0x30) + 0x88))(*(int **)(this + 0x30),1);
        (**(code **)(**(int **)(this + 0x30) + 0x90))(*(int **)(this + 0x30),1);
        iVar8 = *(int *)(this + 0x314);
        iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),1);
        local_118[iVar3] = iVar8;
        piVar6 = *(int **)(this + 0x30);
        iVar8 = *(int *)(this + 0x324);
        pcVar10 = *(code **)(*piVar6 + 0xb8);
        uVar9 = 5;
      }
      else {
        iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar3 == 1) {
          iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))();
          (**(code **)(**(int **)(this + 0x30) + 0x8c))(*(int **)(this + 0x30),iVar3 != 1);
        }
        iVar8 = *(int *)(this + 0x318);
        iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),1);
        local_118[iVar3] = iVar8;
        iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar3 == 1) {
          iVar3 = *(int *)(this + 0x324);
        }
        else {
          iVar3 = *(int *)(this + 0x314);
        }
        iVar8 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
        local_118[iVar8] = iVar3;
        piVar6 = *(int **)(this + 0x30);
        iVar8 = *(int *)(this + 0x328);
        pcVar10 = *(code **)(*piVar6 + 0xb8);
        uVar9 = 9;
      }
      iVar3 = (*pcVar10)(piVar6,uVar9);
      piVar6 = local_118 + iVar3;
    }
    else {
      iVar8 = *(int *)(this + 0x318);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),1);
      local_118[iVar3] = iVar8;
      iVar8 = *(int *)(this + 0x314);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),2);
      local_118[iVar3] = iVar8;
      iVar8 = *(int *)(this + 0x31c);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),3);
      local_118[iVar3] = iVar8;
      iVar8 = *(int *)(this + 0x31c);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),4);
      local_180[iVar3] = iVar8;
      iVar8 = *(int *)(this + 0x328);
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0xb8))(*(int **)(this + 0x30),9);
      piVar6 = local_180 + iVar3;
    }
    *piVar6 = iVar8;
  }
  iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
  if (iVar3 == 1) {
LAB_000b2258:
    iVar3 = 0;
    do {
      if (local_118[iVar3] != 0) {
        iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x58))(*(int **)(this + 0x30),local_118,1);
        if (iVar3 != 0) {
          uVar9 = *(undefined4 *)(this + 0x68);
          iVar3 = DAT_000b279c + 0xb2292;
          iVar8 = DAT_000b27a0 + 0xb2298;
          uVar17 = 0x1ae5;
          goto LAB_000b263e;
        }
        break;
      }
      bVar1 = iVar3 < 0x18;
      iVar3 = iVar3 + 1;
    } while (bVar1);
    iVar3 = 0;
    do {
      if (local_180[iVar3] != 0) {
        iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x58))(*(int **)(this + 0x30),local_180,4);
        if (iVar3 != 0) {
          uVar9 = *(undefined4 *)(this + 0x68);
          iVar3 = DAT_000b27a4 + 0xb22d6;
          iVar8 = DAT_000b27a8 + 0xb22dc;
          uVar17 = 0x1af2;
          goto LAB_000b263e;
        }
        break;
      }
      bVar1 = iVar3 < 0x18;
      iVar3 = iVar3 + 1;
    } while (bVar1);
    iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x2c))();
    if (iVar3 == 1) {
      iVar3 = 0;
      do {
        if (local_1e8[iVar3] != 0) {
          iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x58))(*(int **)(this + 0x30),local_1e8,7);
          if (iVar3 != 0) {
            uVar9 = *(undefined4 *)(this + 0x68);
            iVar3 = DAT_000b27ac + 0xb2326;
            iVar8 = DAT_000b27b0 + 0xb232c;
            uVar17 = 0x1aff;
            goto LAB_000b263e;
          }
          break;
        }
        bVar1 = iVar3 < 0x18;
        iVar3 = iVar3 + 1;
      } while (bVar1);
    }
    iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x2c))();
    if (iVar3 < 0) {
      uVar17 = 0x1b09;
      uVar9 = *(undefined4 *)(this + 0x68);
      iVar3 = DAT_000b280c + 0xb2638;
      iVar8 = DAT_000b2810 + 0xb263e;
    }
    else {
      m_printExynosCameraInfo(this,"m_startPreviewInternal");
      if (uVar4 != 0) {
        uVar13 = 0;
        iVar3 = DAT_000b27b4 + 0xb2362;
        do {
          iVar8 = -1;
          do {
            uVar7 = generateFrame(this,uVar13,&local_26c);
            if (0x7fffffff < uVar7) {
              pcVar16 = "m_startPreviewInternal";
              uVar17 = 0x1b14;
              pEVar15 = pEVar14;
              __android_log_print(6,DAT_000b282c + 0xb238a,iVar3,*(undefined4 *)(this + 0x68),
                                  pEVar14,"m_startPreviewInternal",0x1b14);
              usleep(100);
            }
            iVar8 = iVar8 + 1;
            if (8 < iVar8) goto LAB_000b2644;
          } while ((int)uVar7 < 0);
          if (local_26c == (ExynosCameraFrame *)0x0) {
            uVar17 = 0x1b1d;
            uVar9 = *(undefined4 *)(this + 0x68);
            iVar3 = DAT_000b27b8 + 0xb26f6;
            iVar8 = (int)&DAT_000b26fc + DAT_000b27bc;
            goto LAB_000b263e;
          }
          *(int *)(this + 0x330) = *(int *)(this + 0x330) + 1;
          iVar8 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c))
          ;
          if (iVar8 == 1) {
            if (iVar2 == 1) {
              pEVar15 = (ExynosCamera *)0x0;
              m_setupEntity(this,0,local_26c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
              (**(code **)(**(int **)(this + 0x30) + 0x44))
                        (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),0);
              (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_26c,0);
            }
            if (uVar13 < uVar5) {
              pEVar15 = (ExynosCamera *)0x0;
              m_setupEntity(this,1,local_26c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
              iVar8 = ExynosCamera1Parameters::is3aaIspOtf
                                (*(ExynosCamera1Parameters **)(this + 0x2c));
              if (iVar8 == 1) {
                iVar8 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
                if (iVar8 == 1) {
                  (**(code **)(**(int **)(this + 0x30) + 0x44))
                            (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
                }
                iVar8 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
                if (iVar8 == 1) {
                  piVar6 = *(int **)(this + 0x30);
                  uVar9 = *(undefined4 *)(this + 0x1b0);
                  pcVar10 = *(code **)(*piVar6 + 0x44);
                  uVar11 = 7;
                  goto LAB_000b2528;
                }
              }
              else {
                (**(code **)(**(int **)(this + 0x30) + 0x4c))
                          (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
                iVar8 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
                piVar6 = *(int **)(this + 0x30);
                uVar9 = *(undefined4 *)(this + 0x1b0);
                pcVar10 = *(code **)(*piVar6 + 0x44);
                if (iVar8 == 1) {
                  (*pcVar10)(piVar6,uVar9,7);
                  piVar6 = *(int **)(this + 0x30);
                  uVar9 = *(undefined4 *)(this + 0x1b0);
                  pcVar10 = *(code **)(*piVar6 + 0x4c);
                }
                uVar11 = 4;
LAB_000b2528:
                (*pcVar10)(piVar6,uVar9,uVar11);
              }
              (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_26c,1);
              *(int *)(this + 0x334) = *(int *)(this + 0x334) + 1;
            }
          }
          else {
            uVar7 = m_getBayerPipeId(this);
            pEVar15 = (ExynosCamera *)0x0;
            m_setupEntity(this,uVar7,local_26c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
            piVar6 = *(int **)(this + 0x30);
            uVar11 = *(undefined4 *)(this + 0x1b0);
            pcVar10 = *(code **)(*piVar6 + 0x44);
            uVar9 = m_getBayerPipeId(this);
            (*pcVar10)(piVar6,uVar11,uVar9);
            piVar6 = *(int **)(this + 0x30);
            pcVar10 = *(code **)(*piVar6 + 0x40);
            uVar9 = m_getBayerPipeId(this);
            (*pcVar10)(piVar6,&local_26c,uVar9);
            iVar8 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c))
            ;
            if (iVar8 == 1) {
              (**(code **)(**(int **)(this + 0x30) + 0x44))
                        (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
            }
            else {
              pEVar15 = (ExynosCamera *)0x0;
              m_setupEntity(this,1,local_26c,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
              (**(code **)(**(int **)(this + 0x30) + 0x4c))
                        (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
              (**(code **)(**(int **)(this + 0x30) + 0x44))
                        (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),4);
              (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_26c,1);
              *(int *)(this + 0x334) = *(int *)(this + 0x334) + 1;
            }
          }
          iVar8 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
          if (iVar8 == 0) {
            (**(code **)(**(int **)(this + 0x30) + 0x4c))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
            (**(code **)(**(int **)(this + 0x30) + 0x44))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),0xe);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar4);
      }
      iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x30))();
      if (iVar3 < 0) {
        uVar9 = *(undefined4 *)(this + 0x68);
        iVar3 = DAT_000b2804 + 0xb26d2;
        iVar8 = DAT_000b2808 + 0xb26d4;
      }
      else {
        uVar4 = (**(code **)(**(int **)(this + 0x30) + 0x34))();
        if (0x7fffffff < uVar4) {
          (**(code **)(**(int **)(this + 0x30) + 0x38))();
          __android_log_print(6,DAT_000b27c0 + 0xb25a6,DAT_000b27c4 + 0xb25a8,
                              *(undefined4 *)(this + 0x68),pEVar14,"m_startPreviewInternal");
        }
        iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x3c))();
        if (-1 < iVar3) {
          this[0x54] = (ExynosCamera)0x1;
          ExynosCamera1Parameters::setPreviewRunning
                    (*(ExynosCamera1Parameters **)(this + 0x2c),true);
          iVar3 = ExynosCamera1Parameters::getFocusModeSetting
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar3 == 1) {
            __android_log_print(3,DAT_000b27c8 + 0xb25ea,"[CAM_ID(%d)][%s]-set Focus Mode(%s[%d])",
                                *(undefined4 *)(this + 0x68),pEVar14,"m_startPreviewInternal",0x1bb6
                               );
            iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0xa4))();
            ExynosCameraActivityControl::setAutoFocusMode
                      (*(ExynosCameraActivityControl **)(this + 0x5c),iVar3);
            ExynosCamera1Parameters::setFocusModeSetting
                      (*(ExynosCamera1Parameters **)(this + 0x2c),false);
          }
          pcVar16 = "m_startPreviewInternal";
          uVar17 = 0x1bc4;
          __android_log_print(4,DAT_000b27f4 + 0xb2618,DAT_000b27f8 + 0xb261e,
                              *(undefined4 *)(this + 0x68),pEVar14,"m_startPreviewInternal",0x1bc4);
          pEVar15 = pEVar14;
          goto LAB_000b2644;
        }
        uVar9 = *(undefined4 *)(this + 0x68);
        iVar3 = DAT_000b27fc + 0xb26e2;
        iVar8 = DAT_000b2800 + 0xb26e8;
      }
    }
  }
  else {
    local_250[0] = *(undefined4 *)(this + 0x32c);
    iVar3 = (**(code **)(**(int **)(this + 0x30) + 0x58))(*(int **)(this + 0x30),local_250,0xe);
    if (iVar3 == 0) goto LAB_000b2258;
    uVar9 = *(undefined4 *)(this + 0x68);
    iVar3 = DAT_000b2794 + 0xb224e;
    iVar8 = DAT_000b2798 + 0xb2254;
    uVar17 = 0x1ada;
  }
LAB_000b263e:
  pcVar16 = "m_startPreviewInternal";
  __android_log_print(6,iVar3,iVar8,uVar9,pEVar14,"m_startPreviewInternal",uVar17);
  pEVar15 = pEVar14;
LAB_000b2644:
  local_268 = *(int *)(DAT_000b2814 + 0xb264c) + 8;
  gettimeofday(&tStack_25c,(__timezone_ptr_t)0x0);
  if (local_254 == (ExynosCamera *)0x0) {
    iVar3 = DAT_000b2820 + 0xb269e;
    iVar8 = DAT_000b2824 + 0xb26a0;
  }
  else {
    iVar3 = DAT_000b2818 + 0xb2694;
    iVar8 = DAT_000b281c + 0xb2696;
    pEVar15 = local_254;
  }
  __android_log_print(3,iVar3,iVar8,
                      (tStack_25c.tv_sec - local_264.tv_sec) * 1000 +
                      (tStack_25c.tv_usec / 1000 - local_264.tv_usec / 1000),pEVar15,pcVar16,uVar17)
  ;
  iVar3 = **(int **)(DAT_000b2828 + 0xb26ac) - local_3c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


