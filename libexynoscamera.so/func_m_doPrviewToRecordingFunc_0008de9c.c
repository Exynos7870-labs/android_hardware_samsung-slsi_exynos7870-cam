/* Function: m_doPrviewToRecordingFunc   @   0008de9c */
/* Signature: undefined __stdcall m_doPrviewToRecordingFunc(int param_1, ExynosCameraBuffer param_2, ExynosCameraBuffer param_3, longlong param_4) */

/* android::ExynosCamera::m_doPrviewToRecordingFunc(int, android::ExynosCameraBuffer,
   android::ExynosCameraBuffer, long long) */

void android::ExynosCamera::m_doPrviewToRecordingFunc
               (ExynosCamera *param_1,uint param_2,undefined4 param_3,int param_4)

{
  ExynosCamera EVar1;
  int iVar2;
  int iVar3;
  ExynosCameraFrame *this;
  ExynosCamera *this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  int in_stack_0000006c;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  undefined4 uVar8;
  ExynosCameraFrame *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  camera2_node_output acStack_40 [16];
  int local_30;
  undefined4 local_8;
  int local_4;
  
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = **(int **)(DAT_0008e144 + 0x8deb2);
  local_60 = 0;
  local_80 = 0;
  local_84 = (ExynosCameraFrame *)0x0;
  uStack_70 = uStack_7c;
  local_6c = local_78;
  uStack_68 = local_74;
  uStack_5c = uStack_7c;
  local_58 = local_78;
  local_54 = local_74;
  uStack_50 = uStack_7c;
  local_4c = local_78;
  uStack_48 = local_74;
  local_8 = param_3;
  local_4 = param_4;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xbc))();
  iVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xc4))();
  this = (ExynosCameraFrame *)(**(code **)(**(int **)(param_1 + 0x30) + 0x24))();
  uVar8 = in_stack_000000e0;
  local_84 = this;
  if (this == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0008e17c + 0x8e02c,DAT_0008e180 + 0x8e026,
                        *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"m_doPrviewToRecordingFunc");
  }
  else {
    ExynosCameraFrame::setFlipHorizontal(this,param_2,iVar2);
    this_00 = (ExynosCamera *)ExynosCameraFrame::setFlipVertical(this,param_2,iVar3);
    m_convertingStreamToShotExt(this_00,(ExynosCameraBuffer *)&local_8,acStack_40);
    setMetaDmSensorTimeStamp
              (*(camera2_shot_ext **)(&stack0x0000003c + local_4 * 4),
               CONCAT44(in_stack_000000e4,uVar8));
    ExynosCamera1Parameters::calcRecordingGSCRect
              (*(ExynosCamera1Parameters **)(param_1 + 0x2c),(ExynosRect *)&local_60,
               (ExynosRect *)&local_80);
    ExynosCameraFrame::setSrcRect
              (this,param_2,local_60,uStack_5c,local_58,local_54,uStack_50,local_4c,uStack_48);
    ExynosCameraFrame::setDstRect
              (this,param_2,local_80,uStack_7c,local_78,local_74,uStack_70,local_6c,uStack_68);
    iVar2 = m_setupEntity(param_1,param_2,this,(ExynosCameraBuffer *)&local_8,
                          (ExynosCameraBuffer *)&stack0x0000006c);
    if (iVar2 < 0) {
      __android_log_print(6,DAT_0008e174 + 0x8e052,DAT_0008e178 + 0x8e054,
                          *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"m_doPrviewToRecordingFunc"
                          ,0xe05,param_2,iVar2);
      if (local_84 != (ExynosCameraFrame *)0x0) {
        ExynosCameraFrame::decRef(local_84);
        ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(param_1 + 0x348));
        local_84 = (ExynosCameraFrame *)0x0;
      }
    }
    else {
      __mutex_00 = (pthread_mutex_t *)(param_1 + 0x2cc);
      pthread_mutex_lock(__mutex_00);
      iVar2 = *(int *)(param_1 + 0x1ac);
      puVar4 = operator_new(0xc);
      *puVar4 = this;
      puVar4[2] = iVar2;
      puVar4[1] = *(undefined4 *)(iVar2 + 4);
      *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar4;
      *(undefined4 **)(iVar2 + 4) = puVar4;
      pthread_mutex_unlock(__mutex_00);
      (**(code **)(**(int **)(param_1 + 0x30) + 0x44))
                (*(int **)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x35c),param_2);
      __mutex = (pthread_mutex_t *)(param_1 + 0x2d0);
      pthread_mutex_lock(__mutex);
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x4c4));
      EVar1 = param_1[0x56];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4c4));
      if (EVar1 == (ExynosCamera)0x0) {
        pthread_mutex_unlock(__mutex);
        uVar7 = *(undefined4 *)(param_1 + 0x68);
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                          ((ExynosCameraGraphicBufferAllocator *)local_84);
        uVar8 = local_8;
        iVar2 = in_stack_0000006c;
        __android_log_print(3,DAT_0008e164 + 0x8e0b0,DAT_0008e168 + 0x8e0b2,uVar7,param_1 + 0x78,
                            "m_doPrviewToRecordingFunc",0xe17,uVar5,local_8,in_stack_0000006c);
        if (local_84 != (ExynosCameraFrame *)0x0) {
          pthread_mutex_lock(__mutex_00);
          uVar6 = m_removeFrameFromList(param_1,(List *)(param_1 + 0x1a8),local_84);
          if (0x7fffffff < uVar6) {
            __android_log_print(6,DAT_0008e16c + 0x8e0e4,DAT_0008e170 + 0x8e0ea,
                                *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,
                                "m_doPrviewToRecordingFunc",0xe1d,uVar6,uVar8,iVar2);
          }
          ExynosCameraFrame::decRef(local_84);
          ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(param_1 + 0x348));
          local_84 = (ExynosCameraFrame *)0x0;
          pthread_mutex_unlock(__mutex_00);
        }
        if ((-1 < in_stack_0000006c) &&
           (*(ExynosCameraBufferManager **)(param_1 + 0x370) != (ExynosCameraBufferManager *)0x0)) {
          ExynosCameraBufferManager::putBuffer
                    (*(ExynosCameraBufferManager **)(param_1 + 0x370),in_stack_0000006c,0);
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x30) + 0x40))
                  (*(int **)(param_1 + 0x30),&local_84,param_2);
        pthread_mutex_unlock(__mutex);
      }
    }
  }
  iVar2 = **(int **)(DAT_0008e184 + 0x8e12a) - local_30;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


