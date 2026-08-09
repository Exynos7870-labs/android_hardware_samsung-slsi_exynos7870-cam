/* Function: m_mainThreadQSetup3AA   @   0008726c */
/* Signature: undefined __thiscall m_mainThreadQSetup3AA(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadQSetup3AA() */

void __thiscall android::ExynosCamera::m_mainThreadQSetup3AA(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  ExynosCameraFrame *local_a4;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [116];
  int local_28;
  
  local_28 = **(int **)(DAT_000874d0 + 0x8727a);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  local_a4 = (ExynosCameraFrame *)0x0;
  local_a0 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1d4),&local_a0);
  if (this[0x9cd] == (ExynosCamera)0x0) {
    iVar5 = ExynosCamera1Parameters::getPreviewSizeChanged
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar5 == 1) {
      uVar6 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_00087524 + 0x872de;
      iVar5 = DAT_00087528 + 0x872e2;
      goto LAB_000872e0;
    }
    if (iVar1 < 0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      if (iVar1 != -0x6e) {
        iVar5 = DAT_00087518 + 0x8742a;
        iVar1 = DAT_00087514 + 0x8742e;
        goto LAB_00087446;
      }
      uVar2 = 5;
      iVar5 = DAT_00087520 + 0x873fe;
      iVar1 = DAT_0008751c + 0x87402;
    }
    else {
      if (local_a0 == (ExynosCameraFrame *)0x0) {
        uVar6 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_0008750c + 0x8741c;
        iVar5 = DAT_00087510 + 0x8741e;
      }
      else {
        iVar1 = -1;
        iVar5 = DAT_000874f4 + 0x8733c;
        iVar8 = DAT_000874f8 + 0x8733e;
        do {
          uVar3 = generateFrame(this,*(int *)(this + 0x334),&local_a4);
          if (0x7fffffff < uVar3) {
            __android_log_print(6,iVar5,iVar8,*(undefined4 *)(this + 0x68),this + 0x78,
                                "m_mainThreadQSetup3AA",0x837);
            usleep(100);
          }
          iVar1 = iVar1 + 1;
          if (8 < iVar1) goto LAB_000872e6;
        } while ((int)uVar3 < 0);
        if (local_a4 != (ExynosCameraFrame *)0x0) {
          uVar3 = m_setupEntity(this,1,local_a4,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0)
          ;
          if (0x7fffffff < uVar3) {
            __android_log_print(6,DAT_000874fc + 0x873ac,DAT_00087500 + 0x873a2,
                                *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetup3AA",
                                0x846);
          }
          iVar1 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
          if (iVar1 == 1) {
            iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
            if (iVar1 == 1) {
              (**(code **)(**(int **)(this + 0x30) + 0x44))
                        (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
            }
            iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
            if (iVar1 == 1) {
LAB_00087476:
              piVar4 = *(int **)(this + 0x30);
              uVar6 = *(undefined4 *)(this + 0x1b0);
              pcVar7 = *(code **)(*piVar4 + 0x44);
              uVar2 = 7;
              goto LAB_0008748c;
            }
          }
          else {
            (**(code **)(**(int **)(this + 0x30) + 0x4c))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
            iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
            piVar4 = *(int **)(this + 0x30);
            if (iVar1 == 1) {
              (**(code **)(*piVar4 + 0x4c))(piVar4,*(undefined4 *)(this + 0x1b0),4);
              goto LAB_00087476;
            }
            pcVar7 = *(code **)(*piVar4 + 0x44);
            uVar2 = 4;
            uVar6 = *(undefined4 *)(this + 0x1b0);
LAB_0008748c:
            (*pcVar7)(piVar4,uVar6,uVar2);
          }
          iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
          if (iVar1 == 0) {
            (**(code **)(**(int **)(this + 0x30) + 0x4c))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),1);
            (**(code **)(**(int **)(this + 0x30) + 0x44))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),0xe);
          }
          (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_a4,1);
          *(int *)(this + 0x334) = *(int *)(this + 0x334) + 1;
          goto LAB_000872e6;
        }
        uVar6 = *(undefined4 *)(this + 0x68);
        iVar5 = DAT_00087508 + 0x87440;
        iVar1 = DAT_00087504 + 0x87448;
      }
LAB_00087446:
      uVar2 = 6;
    }
  }
  else {
    uVar6 = *(undefined4 *)(this + 0x68);
    iVar5 = DAT_000874f0 + 0x872b8;
    iVar1 = DAT_000874ec + 0x872bc;
LAB_000872e0:
    uVar2 = 4;
  }
  __android_log_print(uVar2,iVar1,iVar5,uVar6,this + 0x78,"m_mainThreadQSetup3AA");
LAB_000872e6:
  if (local_a0 != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_a0);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_a0 = (ExynosCameraFrame *)0x0;
  }
  iVar1 = **(int **)(DAT_0008752c + 0x87304) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


