/* Function: putBuffer   @   00078e60 */
/* Signature: undefined __thiscall putBuffer(ExynosCameraBufferManager * this, int param_1, EXYNOS_CAMERA_BUFFER_POSITION param_2) */

/* android::ExynosCameraBufferManager::putBuffer(int, android::EXYNOS_CAMERA_BUFFER_POSITION) */

undefined4 __thiscall
android::ExynosCameraBufferManager::putBuffer
          (ExynosCameraBufferManager *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  pthread_mutex_t *__mutex;
  undefined4 uVar7;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  iVar1 = *(int *)(this + 0x10);
  if ((param_1 < 0) || (*(int *)(this + 0xfc4) + iVar1 <= param_1)) {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0x27c;
    iVar2 = DAT_00078fc8 + 0x78eee;
    iVar5 = DAT_00078fcc + 0x78ef2;
LAB_00078ef0:
    __android_log_print(6,iVar2,iVar5,uVar6,this + 0xeb0,"putBuffer",uVar7,param_1,iVar1);
    uVar6 = 0xffffffda;
  }
  else {
    __mutex = (pthread_mutex_t *)(this + 0xfbc);
    pthread_mutex_lock(__mutex);
    piVar4 = *(int **)(this + 0xfb8);
    do {
      piVar4 = (int *)piVar4[2];
      if (piVar4 == *(int **)(this + 0xfb8)) {
        pthread_mutex_unlock(__mutex);
        iVar2 = (**(code **)(*(int *)this + 0x54))(this,param_1);
        iVar1 = param_3;
        if (iVar2 != 0) {
          uVar6 = *(undefined4 *)(this + 0xfb0);
          uVar7 = 0x292;
          iVar2 = DAT_00078fb8 + 0x78f3c;
          iVar5 = DAT_00078fbc + 0x78f3e;
          goto LAB_00078ef0;
        }
        iVar2 = updateStatus(this,param_1,0,param_3,1);
        if (iVar2 != 0) {
          uVar6 = *(undefined4 *)(this + 0xfb0);
          uVar7 = 0x299;
          iVar5 = DAT_00078fc4 + 0x78f72;
          iVar2 = DAT_00078fc0 + 0x78f76;
          goto LAB_00078ef0;
        }
        pthread_mutex_lock(__mutex);
        iVar1 = *(int *)(this + 0xfb8);
        puVar3 = operator_new(0xc);
        uVar6 = *(undefined4 *)(this + param_1 * 0x74 + 0x30);
        puVar3[2] = iVar1;
        *puVar3 = uVar6;
        puVar3[1] = *(undefined4 *)(iVar1 + 4);
        *(undefined4 **)(*(int *)(iVar1 + 4) + 8) = puVar3;
        *(undefined4 **)(iVar1 + 4) = puVar3;
        pthread_mutex_unlock(__mutex);
        goto LAB_00078ecc;
      }
    } while (*piVar4 != param_1);
    pthread_mutex_unlock(__mutex);
    __android_log_print(4,DAT_00078fb0 + 0x78ec6,DAT_00078fb4 + 0x78ec8,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"putBuffer",0x28c,param_1);
LAB_00078ecc:
    uVar6 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar6;
}


