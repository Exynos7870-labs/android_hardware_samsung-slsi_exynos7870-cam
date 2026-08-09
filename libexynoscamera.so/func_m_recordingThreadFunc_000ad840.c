/* Function: m_recordingThreadFunc   @   000ad840 */
/* Signature: undefined __thiscall m_recordingThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_recordingThreadFunc() */

void __thiscall android::ExynosCamera::m_recordingThreadFunc(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  ExynosCamera *pEVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_a4;
  ExynosCameraFrame *local_a0;
  int local_9c;
  int local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 auStack_58 [12];
  int local_28;
  
  local_28 = **(int **)(DAT_000adba8 + 0xad84e);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_9c);
  local_a0 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x35c),&local_a0);
  iVar2 = m_getRecordingEnabled(this);
  if (iVar2 == 0) {
    uVar6 = *(undefined4 *)(this + 0x68);
    pcVar5 = "[CAM_ID(%d)][%s]-INFO(%s[%d]):recording stopped";
    uVar10 = 4;
    iVar1 = DAT_000adbc4 + 0xad992;
  }
  else {
    if (iVar1 < 0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      if (iVar1 == -0x6e) {
        uVar10 = 5;
        pcVar5 = (char *)(DAT_000adc44 + 0xad9ac);
        iVar1 = DAT_000adc40 + 0xad9b0;
        goto LAB_000ada38;
      }
      pcVar5 = (char *)(DAT_000adc3c + 0xad9d8);
      iVar1 = DAT_000adc38 + 0xad9dc;
    }
    else if (local_a0 == (ExynosCameraFrame *)0x0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000adc30 + 0xad9ca;
      pcVar5 = (char *)(DAT_000adc34 + 0xad9cc);
    }
    else {
      iVar1 = ExynosCameraFrame::getSrcBuffer(local_a0,0x14,(ExynosCameraBuffer *)&local_9c);
      if (iVar1 < 0) {
        uVar6 = *(undefined4 *)(this + 0x68);
        pcVar5 = (char *)(DAT_000adc2c + 0xad9f6);
        iVar1 = DAT_000adc28 + 0xad9fa;
      }
      else {
        uVar11 = getMetaDmSensorTimeStamp((camera2_shot_ext *)auStack_58[local_98]);
        iVar2 = (int)((ulonglong)uVar11 >> 0x20);
        uVar3 = (uint)uVar11;
        iVar1 = ExynosCameraFrame::getDstBuffer(local_a0,0x14,(ExynosCameraBuffer *)&local_9c,0);
        if (iVar1 < 0) {
          uVar6 = *(undefined4 *)(this + 0x68);
          pcVar5 = (char *)(DAT_000adc24 + 0xada14);
          iVar1 = DAT_000adc20 + 0xada18;
        }
        else {
          if ((-1 < local_9c) && (local_9c < *(int *)(this + 0x358))) {
            pEVar9 = this + 0x368;
            if (*(int *)(this + 0x368) == 0 && *(int *)(this + 0x36c) == 0) {
              *(undefined8 *)pEVar9 = uVar11;
              __android_log_print(4,DAT_000adc00 + 0xad8fa,DAT_000adc04 + 0xad8fc,
                                  *(undefined4 *)(this + 0x68),this + 0x78,"m_recordingThreadFunc",
                                  0x99a);
            }
            iVar1 = local_9c;
            uVar8 = *(uint *)(this + 0x360);
            iVar7 = *(int *)(this + 0x364);
            if (((iVar2 < (int)(uint)(uVar3 == 0)) ||
                ((int)((iVar7 - iVar2) - (uint)(uVar8 < uVar3)) < 0 ==
                 (SBORROW4(iVar7,iVar2) != SBORROW4(iVar7 - iVar2,(uint)(uVar8 < uVar3))))) ||
               (iVar4 = *(int *)(this + 0x36c),
               (int)((iVar2 - iVar4) - (uint)(uVar3 < *(uint *)pEVar9)) < 0 !=
               (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar3 < *(uint *)pEVar9)))))
            {
              uVar10 = *(undefined4 *)(this + 0x68);
              uVar12 = systemTime(1);
              __android_log_print(5,DAT_000adc18 + 0xad95e,DAT_000adc1c + 0xad960,uVar10,this + 0x78
                                  ,"m_recordingThreadFunc",0x9e6,iVar1,uVar11,uVar8,iVar7,uVar12,
                                  *(undefined4 *)pEVar9,*(undefined4 *)(this + 0x36c));
              m_releaseRecordingBuffer(this,local_9c);
              goto LAB_000ada3c;
            }
            iVar1 = m_getRecordingEnabled(this);
            if ((iVar1 != 1) ||
               (iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                                  (*(ExynosCamera1Parameters **)(this + 0x2c),0x20), iVar1 != 1))
            goto LAB_000ada3c;
            local_a4 = -1;
            if (*(int *)(this + 0x374) == 0) {
              __android_log_print(3,DAT_000adc10 + 0xadb60,DAT_000adc14 + 0xadb62,
                                  *(undefined4 *)(this + 0x68),this + 0x78,"m_recordingThreadFunc",
                                  0x9c8);
              iVar1 = 0;
            }
            else {
              iVar1 = m_getAvailableRecordingCallbackHeapIndex(this,&local_a4);
              if (((iVar1 != 0) || (local_a4 < 0)) || (*(int *)(this + 0x358) <= local_a4)) {
                uVar6 = *(undefined4 *)(this + 0x68);
                pcVar5 = (char *)(DAT_000adc0c + 0xadb42);
                iVar1 = DAT_000adc08 + 0xadb46;
                goto LAB_000ada36;
              }
              iVar7 = **(int **)(this + 0x374);
              *(undefined4 *)(iVar7 + local_a4 * 8) = 3;
              iVar1 = native_handle_create(2,1);
              *(undefined4 *)(iVar1 + 0xc) = local_90;
              *(undefined4 *)(iVar1 + 0x10) = local_8c;
              *(int *)(iVar1 + 0x14) = local_9c;
              *(int *)(iVar7 + local_a4 * 8 + 4) = iVar1;
              this[local_9c + 0x39c] = (ExynosCamera)0x0;
              *(undefined8 *)(this + 0x360) = uVar11;
            }
            iVar7 = m_getRecordingEnabled(this);
            if ((iVar7 == 1) &&
               (iVar7 = ExynosCamera1Parameters::msgTypeEnabled
                                  (*(ExynosCamera1Parameters **)(this + 0x2c),0x20), iVar7 == 1)) {
              (**(code **)(this + 0x18c))
                        (uVar3,iVar2,0x20,*(undefined4 *)(this + 0x374),local_a4,
                         *(undefined4 *)(this + 0x194));
            }
            if (iVar1 != 0) {
              native_handle_delete(iVar1);
            }
            goto LAB_000ada3c;
          }
          uVar6 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_000adbf8 + 0xada36;
          pcVar5 = (char *)(DAT_000adbfc + 0xada38);
        }
      }
    }
LAB_000ada36:
    uVar10 = 6;
  }
LAB_000ada38:
  __android_log_print(uVar10,iVar1,pcVar5,uVar6,this + 0x78,"m_recordingThreadFunc");
LAB_000ada3c:
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x2cc));
  if (local_a0 != (ExynosCameraFrame *)0x0) {
    uVar3 = m_removeFrameFromList(this,(List *)(this + 0x1a8),local_a0);
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_000adc48 + 0xada78,DAT_000adc4c + 0xada7a,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_recordingThreadFunc",0x9f0,
                          uVar3);
    }
    ExynosCameraFrame::decRef(local_a0);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_a0 = (ExynosCameraFrame *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2cc));
  if (**(int **)(DAT_000adc50 + 0xadaa0) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(this[0x56]);
  }
  return;
}


