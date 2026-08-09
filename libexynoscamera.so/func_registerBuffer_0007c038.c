/* Function: registerBuffer   @   0007c038 */
/* Signature: undefined __thiscall registerBuffer(ServiceExynosCameraBufferManager * this, int param_1, native_handle * * param_2, int param_3, int param_4, EXYNOS_CAMERA_BUFFER_POSITION param_5) */

/* android::ServiceExynosCameraBufferManager::registerBuffer(int, native_handle const**, int, int,
   android::EXYNOS_CAMERA_BUFFER_POSITION) */

void __thiscall
android::ServiceExynosCameraBufferManager::registerBuffer
          (ServiceExynosCameraBufferManager *this,int param_1,native_handle **param_2,int param_3,
          int param_4,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_30;
  native_handle **local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0007c174 + 0x7c04a);
  local_30 = -1;
  local_2c = param_2;
  iVar1 = (**(code **)(*(int *)this + 0x10))(this,param_2,&local_30);
  if (iVar1 == 0) {
    iVar1 = ExynosCameraBufferManager::putBuffer((ExynosCameraBufferManager *)this,local_30,param_6)
    ;
    if (iVar1 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
      uVar2 = m_registerBuffer(this,&local_2c,local_30);
      if (0x7fffffff < uVar2) {
        __android_log_print(6,DAT_0007c204 + 0x7c10c,DAT_0007c208 + 0x7c10e,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"registerBuffer",0xc20);
      }
      piVar3 = operator_new(0x20);
      iVar1 = local_30;
      *piVar3 = *(int *)(DAT_0007c20c + 0x7c128) + 8;
      piVar3[1] = 0;
      piVar3[2] = -1;
      piVar3[3] = -1;
      piVar3[4] = -1;
      piVar3[5] = -1;
      *(undefined4 *)(piVar3 + 6) = 0;
      sp<android::Fence>::operator=((sp<android::Fence> *)(piVar3 + 6),(Fence *)0x0);
      *(undefined1 *)(piVar3 + 7) = 0;
      piVar3[1] = 1;
      piVar3[2] = param_1;
      piVar3[3] = iVar1;
      piVar3[4] = param_3;
      piVar3[5] = param_4;
      (**(code **)(*(int *)this + 0x60))(this,this + 0x11a8,piVar3);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
      goto LAB_0007c0ba;
    }
    uVar6 = *(undefined4 *)(this + 0xfb0);
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):putBuffer(%d) error (%d)";
    uVar7 = 0xc19;
    iVar4 = DAT_0007c1c8 + 0x7c0b6;
    iVar1 = local_30;
  }
  else {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):getIndexByHandle error (%d)";
    uVar7 = 0xc13;
    iVar4 = DAT_0007c188 + 0x7c086;
  }
  __android_log_print(6,iVar4,pcVar5,uVar6,this + 0xeb0,"registerBuffer",uVar7,iVar1);
LAB_0007c0ba:
  iVar1 = **(int **)(DAT_0007c210 + 0x7c0c2) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


