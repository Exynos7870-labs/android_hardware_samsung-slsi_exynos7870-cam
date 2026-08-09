/* Function: processCaptureRequest   @   00096cd0 */
/* Signature: undefined __thiscall processCaptureRequest(ExynosCamera3 * this, camera3_capture_request * param_1) */

/* android::ExynosCamera3::processCaptureRequest(camera3_capture_request*) */

void __thiscall
android::ExynosCamera3::processCaptureRequest(ExynosCamera3 *this,camera3_capture_request *param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int extraout_r2;
  uint uVar7;
  char *pcVar8;
  ExynosCamera3 *pEVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  timespec local_c0 [2];
  uint *local_b0;
  int local_ac;
  undefined1 auStack_a8 [12];
  ExynosCameraBuffer aEStack_9c [116];
  int local_28;
  
  local_28 = **(int **)(DAT_00097054 + 0x96ce0);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x18c));
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  local_ac = 0x11;
  android::CameraMetadata::CameraMetadata(auStack_a8);
  if (param_1 == (camera3_capture_request *)0x0) {
    pcVar6 = "ERR(%s[%d]):NULL request!";
    pcVar8 = "processCaptureRequest";
    iVar10 = DAT_000970d0 + 0x96e54;
    pEVar9 = (ExynosCamera3 *)0x69a;
  }
  else {
    pEVar9 = this + 0x8c;
    __android_log_print(3,DAT_00097070 + 0x96d2a,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Capture request (%d) #out(%d)",
                        *(undefined4 *)(this + 0x88),pEVar9,"processCaptureRequest",0x69f,
                        *(undefined4 *)param_1,*(undefined4 *)(param_1 + 0xc));
    android::Thread::join();
    android::Thread::join();
    if ((*(int *)(param_1 + 4) == 0) &&
       (iVar10 = ExynosCameraRequestManager::isPrevRequest(), iVar10 != 0)) {
      pcVar8 = *(char **)(this + 0x88);
      pcVar6 = (char *)(DAT_000970b8 + 0x96e76);
      iVar10 = DAT_000970b4 + 0x96e7e;
    }
    else if ((*(int **)(param_1 + 8) == (int *)0x0) ||
            (piVar2 = *(int **)(**(int **)(param_1 + 8) + 0x18),
            (**(code **)(*piVar2 + 0x4c))(piVar2,&local_ac), local_ac == 0x12)) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x10) != 0)) {
        ExynosCameraRequestManager::registerServiceRequest
                  (*(ExynosCameraRequestManager **)(this + 4),param_1);
        m_registerStreamBuffers(this,param_1);
        android::CameraMetadata::operator=(auStack_a8,*(camera_metadata **)(param_1 + 4));
        iVar10 = 60000000;
        if ((*(int *)(param_1 + 4) != 0) &&
           (iVar3 = android::CameraMetadata::exists((uint)auStack_a8), iVar3 == 1)) {
          android::CameraMetadata::find((uint)local_c0);
          uVar11 = *local_b0;
          ExynosCamera3Parameters::checkPreviewFpsRange
                    (*(ExynosCamera3Parameters **)(this + 0xc),uVar11,local_b0[1]);
          if (uVar11 == 0) {
            uVar11 = 0xf;
          }
          iVar10 = (1000 / uVar11) * 1000000;
        }
        if (((*(int *)param_1 == 0) || (this[0x1c6] != (ExynosCamera3)0x0)) ||
           (this[0x1b1] != (ExynosCamera3)0x0)) {
          this[0x1c6] = (ExynosCamera3)0x0;
          this[0x1b1] = (ExynosCamera3)0x0;
          uVar4 = *(undefined4 *)**(undefined4 **)(this + 0x1bc);
          this[0x1c5] = (ExynosCamera3)0x1;
          this[0x2ac] = (ExynosCamera3)0x0;
          *(undefined4 *)(this + 0x84) = uVar4;
          (**(code **)(**(int **)(this + 0x2b0) + 0x1c))();
          iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
          if ((iVar3 == 1) && (this[0x1c9] == (ExynosCamera3)0x0)) {
            android::Thread::join();
            (**(code **)(**(int **)(this + 0x2a4) + 0x1c))();
          }
        }
        this[0x1c4] = (ExynosCamera3)0x1;
        uVar13 = *(uint *)(**(int **)(this + 0x1bc) + 0x3d0);
        uVar11 = ExynosCameraRequestManager::getRequestCount
                           (*(ExynosCameraRequestManager **)(this + 4));
        if (uVar13 < uVar11) {
          lVar14 = __aeabi_uldivmod(iVar10,0,1000000000,0);
          __mutex = (pthread_mutex_t *)(this + 0x198);
          iVar10 = uVar13 * -10;
          do {
            if ((iVar10 == 0) || (this[0x1c6] != (ExynosCamera3)0x0)) break;
            if (this[0x2ac] == (ExynosCamera3)0x0) {
              android::Thread::join();
            }
            iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
            if (iVar3 == 1) {
              android::Thread::join();
            }
            pthread_mutex_lock(__mutex);
            clock_gettime(1,local_c0);
            iVar3 = local_c0[0].tv_nsec + extraout_r2;
            local_c0[0].tv_nsec = iVar3;
            if (999999999 < iVar3) {
              local_c0[0].tv_nsec = iVar3 + -1000000000;
            }
            lVar1 = lVar14 + 1;
            if (iVar3 < 1000000000) {
              lVar1 = lVar14;
            }
            uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
            uVar7 = (uint)lVar1;
            uVar5 = uVar7 + local_c0[0].tv_sec;
            iVar3 = local_c0[0].tv_sec >> 0x1f;
            iVar12 = uVar11 + iVar3 + (uint)CARRY4(uVar7,local_c0[0].tv_sec);
            uVar11 = uVar11 ^ 0x7fffffff;
            if ((int)((uVar11 - iVar3) - (uint)(~uVar7 < (uint)local_c0[0].tv_sec)) < 0 !=
                (SBORROW4(uVar11,iVar3) !=
                SBORROW4(uVar11 - iVar3,(uint)(~uVar7 < (uint)local_c0[0].tv_sec)))) {
              iVar12 = 0x7fffffff;
              uVar5 = 0xffffffff;
            }
            if ((int)(uint)(uVar5 < 0x7fffffff) <= iVar12) {
              uVar5 = 0x7fffffff;
            }
            local_c0[0].tv_sec = uVar5;
            pthread_cond_timedwait((pthread_cond_t *)(this + 0x194),__mutex,local_c0);
            pthread_mutex_unlock(__mutex);
            uVar11 = ExynosCameraRequestManager::getRequestCount
                               (*(ExynosCameraRequestManager **)(this + 4));
            iVar10 = iVar10 + 1;
          } while (uVar13 < uVar11);
        }
        goto LAB_00096ea2;
      }
      pcVar8 = *(char **)(this + 0x88);
      pcVar6 = (char *)(DAT_000970cc + 0x96e92);
      iVar10 = DAT_000970c8 + 0x96e9a;
    }
    else {
      iVar10 = DAT_000970bc + 0x96ed8;
      __android_log_print(6,iVar10,DAT_000970c0 + 0x96ee2,*(undefined4 *)(this + 0x88),pEVar9,
                          "processCaptureRequest",0x6b5,*(undefined4 *)param_1);
      pcVar8 = *(char **)(this + 0x88);
      pcVar6 = (char *)(DAT_000970c4 + 0x96f12);
    }
  }
  __android_log_print(6,iVar10,pcVar6,pcVar8,pEVar9);
LAB_00096ea2:
  android::CameraMetadata::~CameraMetadata(auStack_a8);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18c));
  iVar10 = **(int **)(DAT_000970f0 + 0x96eb6) - local_28;
  if (iVar10 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar10);
}


