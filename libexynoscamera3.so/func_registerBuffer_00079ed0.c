/* Function: registerBuffer   @   00079ed0 */
/* Signature: undefined __thiscall registerBuffer(ServiceExynosCameraBufferManager * this, int param_1, native_handle * * param_2, int param_3, int param_4, EXYNOS_CAMERA_BUFFER_POSITION param_5) */

/* android::ServiceExynosCameraBufferManager::registerBuffer(int, native_handle const**, int, int,
   android::EXYNOS_CAMERA_BUFFER_POSITION) */

void __thiscall
android::ServiceExynosCameraBufferManager::registerBuffer
          (ServiceExynosCameraBufferManager *this,undefined4 param_1,native_handle **param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  ExynosCameraFence *pEVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_2c;
  native_handle **local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_00079fdc + 0x79ee2);
  local_2c = -1;
  local_28 = param_2;
  iVar1 = (**(code **)(*(int *)this + 0x10))(this,param_2,&local_2c);
  if (iVar1 == 0) {
    iVar1 = ExynosCameraBufferManager::putBuffer((ExynosCameraBufferManager *)this,local_2c,param_6)
    ;
    if (iVar1 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
      uVar2 = m_registerBuffer(this,&local_28,local_2c);
      if (0x7fffffff < uVar2) {
        __android_log_print(6,DAT_0007a06c + 0x79fa8,DAT_0007a070 + 0x79faa,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"registerBuffer",0xc20);
      }
      pEVar3 = operator_new(0x20);
      ExynosCameraFence::ExynosCameraFence(pEVar3,1,param_1,local_2c,param_3,param_4);
      (**(code **)(*(int *)this + 0x60))(this,this + 0x11a8,pEVar3);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
      goto LAB_00079f52;
    }
    uVar6 = *(undefined4 *)(this + 0xfb0);
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):putBuffer(%d) error (%d)";
    uVar7 = 0xc19;
    iVar4 = DAT_0007a030 + 0x79f4e;
    iVar1 = local_2c;
  }
  else {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):getIndexByHandle error (%d)";
    uVar7 = 0xc13;
    iVar4 = DAT_00079ff0 + 0x79f1e;
  }
  __android_log_print(6,iVar4,pcVar5,uVar6,this + 0xeb0,"registerBuffer",uVar7,iVar1);
LAB_00079f52:
  iVar1 = **(int **)(DAT_0007a074 + 0x79f5a) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


