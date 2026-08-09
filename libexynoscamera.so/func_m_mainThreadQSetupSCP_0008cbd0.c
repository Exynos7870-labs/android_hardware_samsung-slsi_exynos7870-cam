/* Function: m_mainThreadQSetupSCP   @   0008cbd0 */
/* Signature: undefined __thiscall m_mainThreadQSetupSCP(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadQSetupSCP() */

void __thiscall android::ExynosCamera::m_mainThreadQSetupSCP(ExynosCamera *this)

{
  ExynosCamera EVar1;
  int iVar2;
  uint uVar3;
  ExynosCamera1Parameters *this_00;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCameraFrame *local_188;
  ExynosCameraFrame *local_184;
  int local_180 [29];
  camera2_node_group acStack_10c [164];
  undefined4 local_68;
  int local_1c;
  
  local_1c = **(int **)(DAT_0008cef4 + 0x8cbde);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_180);
  local_188 = (ExynosCameraFrame *)0x0;
  local_184 = (ExynosCameraFrame *)0x0;
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 500),&local_184);
  if (this[0x9cd] != (ExynosCamera)0x0) {
    __android_log_print(4,DAT_0008cf10 + 0x8cc1e,DAT_0008cf14 + 0x8cc20,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_mainThreadQSetupSCP",0x990,1);
    goto LAB_0008ce9a;
  }
  if (iVar2 < 0) {
    uVar7 = *(undefined4 *)(this + 0x68);
    uVar8 = 0x994;
    pcVar6 = (char *)(DAT_0008cfa0 + 0x8cd02);
    iVar2 = DAT_0008cf9c + 0x8cd06;
  }
  else if (local_184 == (ExynosCameraFrame *)0x0) {
    uVar7 = *(undefined4 *)(this + 0x68);
    uVar8 = 0x999;
    iVar2 = DAT_0008cf94 + 0x8cd20;
    pcVar6 = (char *)(DAT_0008cf98 + 0x8cd22);
  }
  else {
    iVar2 = generateFrameSccScp(this,9,(uint *)(this + 0x340),&local_188);
    if (-1 < iVar2) {
      iVar2 = ExynosCameraFrame::getFrameState(local_184);
      if (iVar2 == 3) {
        uVar3 = ExynosCameraFrame::getDstBuffer(local_184,9,(ExynosCameraBuffer *)local_180,0);
        if (0x7fffffff < uVar3) {
          __android_log_print(6,DAT_0008cf28 + 0x8cc80,DAT_0008cf2c + 0x8cc82,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupSCP",0x9a6
                              ,uVar3);
        }
        uVar3 = m_setupEntity(this,9,local_188,(ExynosCameraBuffer *)0x0,
                              (ExynosCameraBuffer *)local_180);
        if (0x7fffffff < uVar3) {
          __android_log_print(6,DAT_0008cf30 + 0x8ccb2,DAT_0008cf34 + 0x8ccb4,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupSCP",0x9aa
                             );
        }
        uVar3 = ExynosCameraFrame::getDstBuffer(local_188,9,(ExynosCameraBuffer *)local_180,0);
        if (0x7fffffff < uVar3) {
          uVar7 = *(undefined4 *)(this + 0x68);
          uVar8 = 0x9ae;
          iVar5 = DAT_0008cf3c + 0x8cce4;
          iVar2 = DAT_0008cf38 + 0x8cce8;
LAB_0008cda6:
          __android_log_print(6,iVar2,iVar5,uVar7,this + 0x78,"m_mainThreadQSetupSCP",uVar8,uVar3);
        }
      }
      else {
        uVar3 = m_setupEntity(this,9,local_188,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
        if (0x7fffffff < uVar3) {
          __android_log_print(6,DAT_0008cf18 + 0x8cd72,DAT_0008cf1c + 0x8cd74,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupSCP",0x9b3
                             );
        }
        uVar3 = ExynosCameraFrame::getDstBuffer(local_188,9,(ExynosCameraBuffer *)local_180,0);
        if (0x7fffffff < uVar3) {
          uVar7 = *(undefined4 *)(this + 0x68);
          uVar8 = 0x9b7;
          iVar5 = DAT_0008cf24 + 0x8cda4;
          iVar2 = DAT_0008cf20 + 0x8cda8;
          goto LAB_0008cda6;
        }
      }
      uVar3 = ExynosCameraFrame::getDstBuffer(local_188,9,(ExynosCameraBuffer *)local_180,0);
      if (0x7fffffff < uVar3) {
        __android_log_print(6,DAT_0008cf40 + 0x8cddc,DAT_0008cf44 + 0x8cdde,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupSCP",0x9be,
                            uVar3);
      }
      if (local_180[0] < 0) {
        ExynosCameraFrame::setRequest(local_188,9,false);
        ExynosCameraFrame::getNodeGroupInfo(local_188,acStack_10c,1);
        local_68 = 0;
        ExynosCameraFrame::storeNodeGroupInfo(local_188,acStack_10c,1);
        (**(code **)(**(int **)(this + 0x30) + 0x80))();
        pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c4));
        EVar1 = this[0x56];
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c4));
        if (((EVar1 == (ExynosCamera)0x0) ||
            (iVar2 = ExynosCamera1Parameters::msgTypeEnabled
                               (*(ExynosCamera1Parameters **)(this + 0x2c),0x20), iVar2 != 1)) ||
           (iVar2 = ExynosCamera1Parameters::getHighSpeedRecording
                              (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar2 != 0)) {
          __android_log_print(5,DAT_0008cf50 + 0x8ce68,DAT_0008cf54 + 0x8ce6a,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupSCP",0x9d0
                              ,0);
          this_00 = *(ExynosCamera1Parameters **)(this + 0x2c);
          iVar2 = 0;
        }
        else {
          __android_log_print(5,DAT_0008cf48 + 0x8ceea,DAT_0008cf4c + 0x8ceec,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupSCP",0x9cb
                              ,1);
          this_00 = *(ExynosCamera1Parameters **)(this + 0x2c);
          iVar2 = 1;
        }
        ExynosCamera1Parameters::setFrameSkipCount(this_00,iVar2);
      }
      piVar4 = *(int **)(this + 0x30);
      (**(code **)(*piVar4 + 0x44))(piVar4,*(undefined4 *)(this + 0x1b0),9);
      piVar4 = *(int **)(this + 0x30);
      (**(code **)(*piVar4 + 0x40))(piVar4,&local_188,9);
      *(int *)(this + 0x340) = *(int *)(this + 0x340) + 1;
      goto LAB_0008ce9a;
    }
    uVar7 = *(undefined4 *)(this + 0x68);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):generateFrameSccScp fail";
    uVar8 = 0x99f;
    iVar2 = DAT_0008cf58 + 0x8cd3c;
  }
  __android_log_print(6,iVar2,pcVar6,uVar7,this + 0x78,"m_mainThreadQSetupSCP",uVar8);
LAB_0008ce9a:
  if (local_184 != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_184);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_184 = (ExynosCameraFrame *)0x0;
  }
  iVar2 = **(int **)(DAT_0008cfa4 + 0x8ceb8) - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


