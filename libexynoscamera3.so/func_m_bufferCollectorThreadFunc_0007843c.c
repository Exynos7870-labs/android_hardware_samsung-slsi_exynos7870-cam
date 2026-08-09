/* Function: m_bufferCollectorThreadFunc   @   0007843c */
/* Signature: undefined __thiscall m_bufferCollectorThreadFunc(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::m_bufferCollectorThreadFunc() */

void __thiscall
android::GrallocExynosCameraBufferManager::m_bufferCollectorThreadFunc
          (GrallocExynosCameraBufferManager *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  native_handle *pnVar7;
  uint uVar8;
  GrallocExynosCameraBufferManager *pGVar9;
  pthread_mutex_t *__mutex;
  GrallocExynosCameraBufferManager *pGVar10;
  uint uVar11;
  undefined4 uVar12;
  GrallocExynosCameraBufferManager local_4d;
  native_handle **local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_38 [4];
  int local_28;
  
  local_28 = **(int **)(DAT_00078800 + 0x7844c);
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_4c = (native_handle **)0x0;
  local_48 = (char *)0x0;
  local_44 = 0;
  local_40 = 0;
  local_4d = (GrallocExynosCameraBufferManager)0x0;
  if (this[0x11bc] == (GrallocExynosCameraBufferManager)0x0) {
    iVar3 = *(int *)(this + 0x11b8);
    pGVar9 = this + 0x11b8;
    if (5 < iVar3) goto LAB_000787d0;
    if (*(int *)(this + 0x11a8) <
        (*(int *)(this + 0x14) - *(int *)(this + 0xfc4)) - *(int *)(this + 0x11ac)) {
      __mutex = (pthread_mutex_t *)(this + 0x1c);
      pGVar10 = this + 0x11a8;
      pthread_mutex_lock(__mutex);
      iVar3 = ExynosCameraGrallocAllocator::dequeueBuffer
                        (*(ExynosCameraGrallocAllocator **)(this + 0x1104),&local_4c,local_38,
                         &local_48,(bool *)&local_4d,(Mutex *)&__mutex->__data);
      pthread_mutex_unlock(__mutex);
      if (iVar3 == 0) {
        if (local_4c == (native_handle **)0x0) {
          uVar8 = *(uint *)pGVar10;
          uVar1 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0xa55;
          iVar5 = DAT_0007889c + 0x785b4;
          iVar3 = DAT_00078898 + 0x785b6;
        }
        else {
          uVar11 = *(uint *)(this + 0xfc4);
          uVar8 = uVar11;
          if ((-1 < (int)uVar11) && (iVar3 = *(int *)(this + 0xc) + uVar11, iVar3 < 0x21)) {
            if (0 < *(int *)(this + 0xc)) {
              iVar5 = 0;
              do {
                if (*(char **)(this + iVar5 + uVar11 * 0x74 + 0x78) == local_48) {
                  if (this[0x11bc] != (GrallocExynosCameraBufferManager)0x0) {
                    __android_log_print(3,DAT_00078868 + 0x78674,DAT_0007886c + 0x7866a,
                                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,
                                        "m_bufferCollectorThreadFunc",0xa7a,*(undefined4 *)pGVar9);
                    pthread_mutex_lock(__mutex);
                    iVar3 = ExynosCameraGrallocAllocator::cancelBuffer
                                      (*(ExynosCameraGrallocAllocator **)(this + 0x1104),local_4c,
                                       (Mutex *)&__mutex->__data);
                    if (iVar3 != 0) {
                      __android_log_print(6,DAT_00078870 + 0x78698,DAT_00078874 + 0x7869e,
                                          *(undefined4 *)(this + 0xfb0),this + 0xeb0,
                                          "m_bufferCollectorThreadFunc",0xa7f,uVar8);
                    }
                    pthread_mutex_unlock(__mutex);
                    goto LAB_0007849e;
                  }
                  if (0x1f < uVar8) {
                    uVar1 = *(undefined4 *)(this + 0xfb0);
                    iVar3 = DAT_00078888 + 0x786cc;
                    uVar6 = 0xa87;
                    iVar5 = DAT_0007888c + 0x786d2;
                    goto LAB_000785b4;
                  }
                  pnVar7 = *local_4c;
                  iVar3 = private_handle_t::validate(pnVar7);
                  pthread_mutex_lock(__mutex);
                  iVar2 = *(int *)(this + iVar5 + uVar11 * 0x74 + 0x34);
                  if (iVar3 != 0) {
                    pnVar7 = (native_handle *)0x0;
                  }
                  if (this[0x21] == (GrallocExynosCameraBufferManager)0x0) {
                    if (iVar2 != 1) {
                      if (iVar2 != 2) {
                        if (iVar2 != 3) {
                          uVar1 = 0xabc;
                          iVar5 = DAT_00078884 + 0x787a8;
                          iVar3 = DAT_00078880 + 0x787ae;
                          goto LAB_000787ac;
                        }
                        goto LAB_00078720;
                      }
                      goto LAB_00078730;
                    }
                  }
                  else if (iVar2 != 2) {
                    if (iVar2 != 3) {
                      if (iVar2 != 4) {
                        uVar1 = 0xaa9;
                        iVar5 = DAT_0007887c + 0x78794;
                        iVar3 = DAT_00078878 + 0x7879a;
LAB_000787ac:
                    /* WARNING: Subroutine does not return */
                        __android_log_assert
                                  (0,iVar3,iVar5,"m_bufferCollectorThreadFunc",uVar1,uVar8,iVar2);
                      }
LAB_00078720:
                      iVar3 = iVar5 + uVar11 * 0x74;
                      *(undefined4 *)(this + iVar3 + 0x44) = *(undefined4 *)(pnVar7 + 0x14);
                      *(undefined4 *)(this + iVar3 + 0x80) = local_40;
                    }
LAB_00078730:
                    iVar3 = iVar5 + uVar11 * 0x74;
                    *(undefined4 *)(this + iVar3 + 0x40) = *(undefined4 *)(pnVar7 + 0x10);
                    *(undefined4 *)(this + iVar3 + 0x7c) = local_44;
                  }
                  iVar5 = iVar5 + uVar11 * 0x74;
                  *(undefined4 *)(this + iVar5 + 0x3c) = *(undefined4 *)(pnVar7 + 0xc);
                  *(char **)(this + iVar5 + 0x78) = local_48;
                  this[uVar8 + 0x1188] = local_4d;
                  *(native_handle ***)(this + uVar8 * 4 + 0x1108) = local_4c;
                  *(int *)pGVar10 = *(int *)pGVar10 + 1;
                  *(undefined4 *)(this + iVar5 + 0x90) = 2;
                  *(undefined4 *)(this + iVar5 + 0x94) = 1;
                  *(int *)pGVar9 = *(int *)pGVar9 + 1;
                  goto LAB_0007863e;
                }
                uVar8 = uVar8 + 1;
                iVar5 = iVar5 + 0x74;
              } while ((int)uVar8 < iVar3);
            }
            __android_log_print(4,DAT_00078828 + 0x785fc,
                                "[CAM_ID(%d)][%s]-INFO(%s[%d]):not existedBuffer!",
                                *(undefined4 *)(this + 0xfb0),this + 0xeb0,
                                "m_bufferCollectorThreadFunc",0xa6e);
            pthread_mutex_lock(__mutex);
            iVar3 = ExynosCameraGrallocAllocator::cancelBuffer
                              (*(ExynosCameraGrallocAllocator **)(this + 0x1104),local_4c,
                               (Mutex *)&__mutex->__data);
            if (iVar3 != 0) {
              __android_log_print(6,DAT_00078860 + 0x7863c,DAT_00078864 + 0x78632,
                                  *(undefined4 *)(this + 0xfb0),this + 0xeb0,
                                  "m_bufferCollectorThreadFunc",0xa72,0xffffffff);
            }
LAB_0007863e:
            pthread_mutex_unlock(__mutex);
            goto LAB_000787cc;
          }
          uVar1 = *(undefined4 *)(this + 0xfb0);
          uVar6 = 0xa5c;
          iVar3 = DAT_00078890 + 0x7855c;
          iVar5 = DAT_00078894 + 0x78562;
        }
      }
      else {
        if (iVar3 == -0x13) {
          uVar6 = *(undefined4 *)(this + 0xfb0);
          pcVar4 = "[CAM_ID(%d)][%s]-WARN(%s[%d]):BufferQueue is abandoned!";
          uVar12 = 0xa4d;
          uVar1 = 5;
          iVar3 = DAT_000788a0 + 0x78528;
          goto LAB_0007849a;
        }
        uVar1 = *(undefined4 *)(this + 0xfb0);
        uVar6 = 0xa51;
        iVar5 = DAT_000788e0 + 0x7858a;
        iVar3 = DAT_000788dc + 0x7858c;
        uVar8 = *(uint *)pGVar10;
      }
LAB_000785b4:
      __android_log_print(6,iVar3,iVar5,uVar1,this + 0xeb0,"m_bufferCollectorThreadFunc",uVar6,uVar8
                         );
    }
LAB_000787cc:
    while( true ) {
      iVar3 = *(int *)pGVar9;
LAB_000787d0:
      if (((iVar3 < 6) &&
          (*(int *)(this + 0x11a8) <
           (*(int *)(this + 0x14) - *(int *)(this + 0xfc4)) - *(int *)(this + 0x11ac))) ||
         (this[0x11bc] != (GrallocExynosCameraBufferManager)0x0)) break;
      usleep(10000);
    }
    uVar1 = 1;
  }
  else {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar12 = 0xa31;
    uVar1 = 3;
    iVar3 = DAT_00078820 + 0x7849a;
    pcVar4 = (char *)(DAT_00078824 + 0x7849c);
LAB_0007849a:
    __android_log_print(uVar1,iVar3,pcVar4,uVar6,this + 0xeb0,"m_bufferCollectorThreadFunc",uVar12);
LAB_0007849e:
    uVar1 = 0;
  }
  if (**(int **)(DAT_000788e4 + 0x787bc) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}


