/* Function: m_doPreviewToCallbackFunc   @   000b6804 */
/* Signature: undefined __stdcall m_doPreviewToCallbackFunc(int param_1, ExynosCameraFrame * param_2, ExynosCameraBuffer param_3, ExynosCameraBuffer param_4) */

/* android::ExynosCamera::m_doPreviewToCallbackFunc(int, android::ExynosCameraFrame*,
   android::ExynosCameraBuffer, android::ExynosCameraBuffer) */

void android::ExynosCamera::m_doPreviewToCallbackFunc
               (ExynosCamera *param_1,uint param_2,ExynosCameraFrame *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *extraout_r2;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  camera2_stream *in_stack_0000004c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_0000007c;
  int in_stack_00000090;
  undefined4 uVar14;
  undefined4 local_150;
  int iStack_14c;
  int local_148;
  int local_144;
  int iStack_140;
  int local_13c;
  int iStack_138;
  uint local_134;
  timeval local_130;
  timeval tStack_128;
  undefined4 local_11c;
  undefined4 uStack_118;
  ExynosCameraFrame *local_114;
  undefined1 auStack_110 [8];
  undefined8 local_108;
  int local_3c;
  undefined4 local_4;
  
  local_3c = **(int **)(DAT_000b6be8 + 0xb681e);
  local_11c = 0;
  uStack_118 = 0;
  local_114 = param_3;
  local_4 = param_4;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x40))();
  iVar2 = ExynosCamera1Parameters::getCallbackNeedCSC(*(ExynosCamera1Parameters **)(param_1 + 0x2c))
  ;
  uVar10 = 0;
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_134 = 0;
  local_130.tv_sec = 0;
  local_130.tv_usec = iVar6;
  tStack_128.tv_sec = iVar9;
  tStack_128.tv_usec = iVar8;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(*(int **)(param_1 + 0x2c),&uStack_118,&local_11c)
  ;
  iVar4 = in_stack_00000090;
  local_150 = uVar10;
  iStack_14c = iVar6;
  local_148 = iVar9;
  local_144 = iVar8;
  iStack_140 = iVar6;
  local_13c = iVar9;
  iStack_138 = iVar8;
  puVar3 = (undefined4 *)
           (**(code **)(param_1 + 400))
                     (in_stack_0000007c,in_stack_00000090,1,*(undefined4 *)(param_1 + 0x194));
  pcVar7 = extraout_r2;
  if (puVar3 != (undefined4 *)0x0) {
    pcVar7 = (char *)*puVar3;
  }
  if (puVar3 != (undefined4 *)0x0 && pcVar7 != (char *)0xffffffff) {
    iVar4 = m_setCallbackBufferInfo(param_1,(ExynosCameraBuffer *)&stack0x00000070,pcVar7);
    if (iVar4 < 0) {
      uVar10 = *(undefined4 *)(param_1 + 0x68);
      uVar14 = 0x25c9;
      iVar9 = DAT_000b6c70 + 0xb690e;
      iVar6 = DAT_000b6c6c + 0xb6912;
    }
    else if ((param_1[0x9cd] == (ExynosCamera)0x0) && (param_1[0x54] != (ExynosCamera)0x0)) {
      __aeabi_memclr8(auStack_110,0xd0);
      local_108 = ExynosCameraFrame::getTimeStampBoot(param_3);
      m_calcPreviewGSCRect(param_1,(ExynosRect *)&local_150);
      if (iVar2 == 1) {
        ExynosCameraFrame::setSrcRect
                  (param_3,param_2,local_150,iStack_14c,local_148,local_144,iStack_140,local_13c,
                   iStack_138);
        ExynosCameraFrame::setDstRect(param_3,param_2,uVar10,iVar6,iVar9,iVar8,iVar6,iVar9,iVar8);
        iVar6 = m_setupEntity(param_1,param_2,param_3,(ExynosCameraBuffer *)&local_4,
                              (ExynosCameraBuffer *)&stack0x00000070);
        if (-1 < iVar6) {
          uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_3);
          (**(code **)(**(int **)(param_1 + 0x30) + 0x44))
                    (*(int **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x1c8),param_2);
          (**(code **)(**(int **)(param_1 + 0x30) + 0x40))
                    (*(int **)(param_1 + 0x30),&local_114,param_2);
          do {
            local_114 = (ExynosCameraFrame *)0x0;
            iVar4 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                              (*(ExynosCameraList<android::ExynosCameraFrame*> **)(param_1 + 0x1c8),
                               &local_114);
            if (iVar4 < 0) {
              uVar10 = *(undefined4 *)(param_1 + 0x68);
              uVar14 = 0x25f5;
              iVar6 = DAT_000b6c54 + 0xb6b42;
              iVar8 = DAT_000b6c58 + 0xb6b44;
              goto LAB_000b68b2;
            }
            if (local_114 == (ExynosCameraFrame *)0x0) {
              uVar10 = *(undefined4 *)(param_1 + 0x68);
              iVar8 = DAT_000b6c50 + 0xb6b56;
              uVar14 = 0x25fa;
              iVar6 = DAT_000b6c4c + 0xb6b5e;
              iVar4 = iVar9;
              goto LAB_000b68b2;
            }
            uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_114);
            if (uVar1 <= uVar5) break;
            uVar10 = *(undefined4 *)(param_1 + 0x68);
            iVar9 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)local_114);
            __android_log_print(5,DAT_000b6c80 + 0xb6a3a,DAT_000b6c84 + 0xb6a3e,uVar10,
                                param_1 + 0x78,"m_doPreviewToCallbackFunc",0x2601,iVar9,uVar1);
            ExynosCameraBufferManager::putBuffer
                      (*(ExynosCameraBufferManager **)(param_1 + 0x4c8),in_stack_00000070,0);
            ExynosCameraFrame::decRef(local_114);
            ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(param_1 + 0x348));
            local_114 = (ExynosCameraFrame *)0x0;
          } while (param_1[0x9cd] == (ExynosCamera)0x0);
LAB_000b6a98:
          gettimeofday(&local_130,(__timezone_ptr_t)0x0);
          iVar6 = ExynosCamera1Parameters::msgTypeEnabled
                            (*(ExynosCamera1Parameters **)(param_1 + 0x2c),0x10);
          if ((iVar6 == 1) && (param_1[0x9cc] == (ExynosCamera)0x0)) {
            iVar6 = ExynosCamera1Parameters::getVRMode
                              (*(ExynosCamera1Parameters **)(param_1 + 0x2c));
            setBit((uint *)(param_1 + 0x9d0),2,false);
            if (iVar6 == 1) {
              puVar11 = auStack_110;
              uVar10 = 0x410;
            }
            else {
              uVar10 = 0x10;
              puVar11 = (undefined1 *)0x0;
            }
            (**(code **)(param_1 + 0x188))(uVar10,puVar3,0,puVar11,*(undefined4 *)(param_1 + 0x194))
            ;
            clearBit((uint *)(param_1 + 0x9d0),2,false);
          }
          gettimeofday(&tStack_128,(__timezone_ptr_t)0x0);
          getStreamFrameCount(in_stack_0000004c,&local_134);
          iVar6 = (tStack_128.tv_sec - local_130.tv_sec) * 1000 +
                  (tStack_128.tv_usec / 1000 - local_130.tv_usec / 1000);
          if (0x42 < iVar6) {
            __android_log_print(3,DAT_000b6c10 + 0xb6be0,
                                "[CAM_ID(%d)][%s]-(%s[%d]):(%d) duration time(%5d msec)",
                                *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                                "m_doPreviewToCallbackFunc",0x264e,local_134,iVar6);
          }
          goto LAB_000b68bc;
        }
        uVar10 = *(undefined4 *)(param_1 + 0x68);
        uVar14 = 0x25e5;
        iVar6 = DAT_000b6c5c + 0xb6b08;
        iVar9 = DAT_000b6c60 + 0xb6b0a;
      }
      else {
        iVar6 = getYuvPlaneCount(uVar1);
        if (0 < iVar6) {
          puVar12 = (undefined4 *)&stack0x000000b8;
          puVar13 = (undefined4 *)&stack0x00000044;
          do {
            __aeabi_memcpy(*puVar12,*puVar13,puVar12[-10]);
            puVar12 = puVar12 + 1;
            iVar6 = iVar6 + -1;
            puVar13 = puVar13 + 1;
          } while (iVar6 != 0);
          goto LAB_000b6a98;
        }
        uVar10 = *(undefined4 *)(param_1 + 0x68);
        uVar14 = 0x2629;
        iVar6 = DAT_000b6c08 + 0xb6b26;
        iVar9 = DAT_000b6c0c + 0xb6b28;
      }
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x68);
      iVar6 = DAT_000b6c64 + 0xb68f0;
      uVar14 = 0x25cf;
      iVar9 = DAT_000b6c68 + 0xb68f4;
      local_108 = CONCAT44(local_108._4_4_,(undefined4)local_108);
    }
    __android_log_print(6,iVar6,iVar9,uVar10,param_1 + 0x78,"m_doPreviewToCallbackFunc",uVar14);
  }
  else {
    uVar10 = *(undefined4 *)(param_1 + 0x68);
    uVar14 = 0x25c2;
    iVar6 = DAT_000b6c74 + 0xb68b2;
    iVar8 = DAT_000b6c78 + 0xb68b4;
LAB_000b68b2:
    __android_log_print(6,iVar6,iVar8,uVar10,param_1 + 0x78,"m_doPreviewToCallbackFunc",uVar14,iVar4
                       );
LAB_000b68bc:
    if (puVar3 == (undefined4 *)0x0) goto LAB_000b6922;
  }
  (*(code *)puVar3[3])(puVar3);
LAB_000b6922:
  iVar6 = **(int **)(DAT_000b6c7c + 0xb692a) - local_3c;
  if (iVar6 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar6);
}


