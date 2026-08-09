/* Function: m_vraThreadFunc   @   00087814 */
/* Signature: undefined __thiscall m_vraThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_vraThreadFunc() */

void __thiscall android::ExynosCamera::m_vraThreadFunc(ExynosCamera *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ExynosCameraFrame *pEVar5;
  ExynosCamera *pEVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ExynosCameraFrame *local_fe08;
  uint local_fe04;
  undefined4 local_fe00;
  undefined4 uStack_fdfc;
  ExynosCameraFrame *local_fdf8;
  ExynosCameraFrame *local_fdf4;
  ExynosCameraFrame *local_fdf0;
  ExynosCameraFrame *local_fdec;
  camera2_shot_ext acStack_fde8 [32240];
  camera2_shot_ext acStack_7ff8 [256];
  int local_7ef8;
  int iStack_38c8;
  camera2_node_group acStack_208 [4];
  undefined4 local_204;
  undefined4 uStack_200;
  undefined4 local_1fc;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  undefined4 local_1e4;
  int local_114;
  int local_110;
  undefined4 auStack_d0 [12];
  ExynosCameraBuffer aEStack_a0 [4];
  int local_9c;
  int aiStack_5c [12];
  int local_2c;
  
  local_2c = **(int **)(DAT_00087db0 + 0x8782c);
  local_fdf0 = (ExynosCameraFrame *)0x0;
  local_fdec = (ExynosCameraFrame *)0x0;
  local_fdf8 = (ExynosCameraFrame *)0x0;
  local_fdf4 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_114);
  local_fe00 = 0;
  uStack_fdfc = 0;
  local_fe04 = 0xfffffffe;
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x40))();
  (**(code **)(**(int **)(this + 0x2c) + 100))(*(int **)(this + 0x2c),&uStack_fdfc,&local_fe00);
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a0),&local_fdec);
  if (this[0x9cd] != (ExynosCamera)0x0) goto LAB_0008793c;
  if (iVar2 == 0) {
    if (local_fdec == (ExynosCameraFrame *)0x0) {
      uVar1 = *(undefined4 *)(this + 0x68);
      uVar14 = 0xe64;
      puVar10 = (undefined *)(DAT_00087e70 + 0x87936);
      pcVar11 = (char *)(DAT_00087e74 + 0x87938);
LAB_00087936:
      uVar3 = 6;
      goto LAB_00087938;
    }
    uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_fdec);
    *(int *)(this + 0x350) = *(int *)(this + 0x350) + 1;
    iVar2 = ExynosCameraFrame::getSrcBuffer(local_fdec,0x15,aEStack_a0);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(this + 0x68);
      pcVar11 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):getSrcBuffer fail, ret(%d)";
      uVar14 = 0xe70;
      puVar10 = (undefined *)(DAT_00087dfc + 0x878f8);
      goto LAB_00087936;
    }
    pEVar6 = this + 0x78;
    iVar2 = -1;
    while( true ) {
      iVar7 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x32c));
      if (0 < iVar7) {
        ExynosCameraBufferManager::getBuffer
                  (*(ExynosCameraBufferManager **)(this + 0x32c),&local_fe04,2,&local_114);
      }
      if (local_fe04 < 0x80000000) break;
      usleep(5000);
      if (iVar2 + 2 == ((iVar2 + 2) / 0x14) * 0x14) {
        __android_log_print(5,DAT_00087e8c + 0x87a9c,DAT_00087e90 + 0x87a9e,
                            *(undefined4 *)(this + 0x68),pEVar6,"m_vraThreadFunc",0xe80,local_fe04);
        ExynosCameraBufferManager::dump(*(ExynosCameraBufferManager **)(this + 0x328));
      }
      iVar2 = iVar2 + 1;
      if ((0x256 < iVar2) || (iVar7 = previewEnabled(this), iVar7 == 1)) break;
    }
    uVar3 = uStack_fdfc;
    uVar14 = local_fe00;
    iVar2 = aiStack_5c[local_9c];
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)(this + 0x68);
      uVar14 = 0xe8c;
      puVar10 = (undefined *)(DAT_00087e68 + 0x87c7c);
      pcVar11 = (char *)(DAT_00087e6c + 0x87c7e);
      goto LAB_00087936;
    }
    uVar12 = *(undefined4 *)(iVar2 + 0x2c);
    uVar13 = *(undefined4 *)(iVar2 + 0x30);
    uVar8 = (**(code **)(**(int **)(this + 0x2c) + 0x68))();
    ExynosCameraFrame::setSrcRect(local_fdec,0x15,0,0,uVar12,uVar13,uVar12,uVar13,uVar1);
    ExynosCameraFrame::setDstRect(local_fdec,0x15,0,0,uVar3,uVar14,uVar3,uVar14,uVar8);
    iVar2 = m_setupEntity(this,0x15,local_fdec,aEStack_a0,(ExynosCameraBuffer *)&local_114);
    if (iVar2 != 0) {
      __android_log_print(6,DAT_00087e38 + 0x87b48,DAT_00087e3c + 0x87b4a,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_vraThreadFunc",0xea8,0x15,iVar2);
    }
    (**(code **)(**(int **)(this + 0x30) + 0x44))
              (*(int **)(this + 0x30),*(undefined4 *)(this + 0x2a4),0x15);
    (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_fdec,0x15);
    iVar2 = 0;
    do {
      iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                        (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a4),
                         &local_fdf0);
      if (this[0x9cd] != (ExynosCamera)0x0) goto LAB_00087d82;
    } while ((iVar2 < 9) && (iVar2 = iVar2 + 1, iVar7 == -0x6e));
    if (iVar7 != 0) {
      __android_log_print(5,DAT_00087e40 + 0x87ba8,DAT_00087e44 + 0x87baa,
                          *(undefined4 *)(this + 0x68),pEVar6,"m_vraThreadFunc",0xebe,iVar7);
    }
    if (local_fdf0 == (ExynosCameraFrame *)0x0) {
      uVar1 = *(undefined4 *)(this + 0x68);
      uVar14 = 0xec1;
      pcVar11 = (char *)(DAT_00087e64 + 0x87c94);
      puVar10 = (undefined *)(DAT_00087e60 + 0x87c98);
      goto LAB_00087936;
    }
    pEVar5 = (ExynosCameraFrame *)
             (**(code **)(**(int **)(this + 0x30) + 0x20))(*(int **)(this + 0x30),0xe,uVar4);
    local_fdf4 = pEVar5;
    if (pEVar5 != (ExynosCameraFrame *)0x0) {
      __aeabi_memclr8(acStack_208,0xf0);
      local_204 = 1;
      uStack_200 = 0;
      local_1fc = 0;
      uStack_1f8 = uStack_fdfc;
      local_1f4 = local_fe00;
      uStack_1f0 = 0;
      local_1ec = 0;
      uStack_1e8 = uStack_fdfc;
      local_1e4 = local_fe00;
      ExynosCameraFrame::storeNodeGroupInfo(pEVar5,acStack_208,4);
      ExynosCameraFrame::getMetaData(local_fdf0,acStack_7ff8);
      __aeabi_memcpy(auStack_d0[local_110],acStack_7ff8,0x7df0);
      local_7ef8 = ExynosCamera1Parameters::getFdEnable(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0x6c) == 1) {
        iVar2 = ExynosCamera1Parameters::getBnsScaleRatio
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        uVar9 = iVar2 + 0x1c2;
        iVar2 = (int)((longlong)(int)uVar9 * -0x49f49f49 + ((ulonglong)uVar9 << 0x20) >> 0x20);
        iStack_38c8 = uVar9 + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * -0x168;
      }
      else {
        iStack_38c8 = ExynosCamera1Parameters::getFdOrientation
                                (*(ExynosCamera1Parameters **)(this + 0x2c));
      }
      pEVar5 = local_fdf4;
      ExynosCameraFrame::setMetaData(local_fdf4,acStack_7ff8);
      if (local_7ef8 == 0) {
        iVar2 = m_setupEntity(this,0xe,pEVar5,(ExynosCameraBuffer *)&local_114,
                              (ExynosCameraBuffer *)&local_114);
        if (iVar2 != 0) {
          __android_log_print(6,DAT_00087e48 + 0x87cec,DAT_00087e4c + 0x87cee,
                              *(undefined4 *)(this + 0x68),pEVar6,"m_vraThreadFunc",0xef1,0xe,iVar2)
          ;
        }
        (**(code **)(**(int **)(this + 0x30) + 0x44))
                  (*(int **)(this + 0x30),*(undefined4 *)(this + 0x2a8),0xe);
        (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_fdf4,0xe);
        iVar2 = 0;
        do {
          iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a8),
                             &local_fdf8);
          if (this[0x9cd] != (ExynosCamera)0x0) goto LAB_00087d82;
        } while ((iVar2 < 9) && (iVar2 = iVar2 + 1, iVar7 == -0x6e));
        if (iVar7 != 0) {
          __android_log_print(5,DAT_00087e50 + 0x87d48,DAT_00087e54 + 0x87d4a,
                              *(undefined4 *)(this + 0x68),pEVar6,"m_vraThreadFunc",0xf06,iVar7);
        }
        if (local_fdf8 == (ExynosCameraFrame *)0x0) {
          uVar1 = *(undefined4 *)(this + 0x68);
          uVar14 = 0xf09;
          pcVar11 = (char *)(DAT_00087e5c + 0x87daa);
          puVar10 = &UNK_00087dae + DAT_00087e58;
          goto LAB_00087936;
        }
        ExynosCameraFrame::getDynamicMeta(local_fdf8,acStack_fde8);
        local_fe08 = (ExynosCameraFrame *)
                     ExynosCameraFrameManager::createFrame
                               (*(ExynosCameraParameters **)(this + 0x348),*(uint *)(this + 0x2c),
                                uVar4);
        if (local_fe08 != (ExynosCameraFrame *)0x0) {
          ExynosCameraFrame::storeDynamicMeta(local_fe08,acStack_fde8);
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x9ac),&local_fe08);
        }
      }
    }
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x68);
    if (iVar2 != -0x6e) {
      uVar14 = 0xe5d;
      puVar10 = (undefined *)(DAT_00087dc4 + 0x87910);
      pcVar11 = (char *)(DAT_00087dc8 + 0x87916);
      goto LAB_00087936;
    }
    pcVar11 = "[CAM_ID(%d)][%s]-WARN(%s[%d]):wait timeout";
    uVar14 = 0xe5b;
    uVar3 = 5;
    puVar10 = (undefined *)(DAT_00087dcc + 0x878ae);
LAB_00087938:
    __android_log_print(uVar3,puVar10,pcVar11,uVar1,this + 0x78,"m_vraThreadFunc",uVar14);
  }
LAB_0008793c:
  if ((-1 < local_114) &&
     (iVar2 = ExynosCameraBufferManager::putBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x32c),local_114,2), iVar2 != 0)) {
    __android_log_print(5,DAT_00087e78 + 0x87974,DAT_00087e7c + 0x87976,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_vraThreadFunc",0xf20,iVar2);
  }
  if (local_fdec == (ExynosCameraFrame *)0x0) {
    if (local_fdf0 != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::decRef(local_fdf0);
      pEVar5 = *(ExynosCameraFrame **)(this + 0x348);
      goto LAB_00087996;
    }
  }
  else {
    ExynosCameraFrame::decRef(local_fdec);
    pEVar5 = *(ExynosCameraFrame **)(this + 0x348);
LAB_00087996:
    ExynosCameraFrameManager::deleteFrame(pEVar5);
  }
  if (local_fdf4 == (ExynosCameraFrame *)0x0) {
    if (local_fdf8 != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::decRef(local_fdf8);
      pEVar5 = *(ExynosCameraFrame **)(this + 0x348);
      goto LAB_000879b8;
    }
  }
  else {
    ExynosCameraFrame::decRef(local_fdf4);
    pEVar5 = *(ExynosCameraFrame **)(this + 0x348);
LAB_000879b8:
    ExynosCameraFrameManager::deleteFrame(pEVar5);
  }
  if (*(int *)(this + 0x350) != 0) {
    *(int *)(this + 0x350) = *(int *)(this + 0x350) + -1;
  }
  uVar1 = 1;
  if (this[0x9cd] == (ExynosCamera)0x0) goto LAB_000879fa;
  __android_log_print(4,DAT_00087e80 + 0x879f4,DAT_00087e84 + 0x879f6,*(undefined4 *)(this + 0x68),
                      this + 0x78,"m_vraThreadFunc",0xf38,1);
  goto LAB_000879f8;
LAB_00087d82:
  if (*(int *)(this + 0x350) != 0) {
    *(int *)(this + 0x350) = *(int *)(this + 0x350) + -1;
  }
LAB_000879f8:
  uVar1 = 0;
LAB_000879fa:
  if (**(int **)(DAT_00087e88 + 0x87a06) != local_2c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


