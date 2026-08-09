/* Function: m_delete   @   00083480 */
/* Signature: undefined __thiscall m_delete(ExynosCameraStreamManager * this, ExynosCameraStream * param_1) */

/* android::ExynosCameraStreamManager::m_delete(android::ExynosCameraStream*) */

void __thiscall
android::ExynosCameraStreamManager::m_delete
          (ExynosCameraStreamManager *this,ExynosCameraStream *param_1)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000834f4 + 0x83490);
  local_18 = 0;
  local_1c = 0xffffffff;
  if (param_1 == (ExynosCameraStream *)0x0) {
    __android_log_print(6,DAT_000834f8 + 0x834d2,"ERR(%s[%d]):StreamInfoMap is not EXIST stream",
                        DAT_000834fc + 0x834d4,0x2a3);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x1c))(param_1,&local_18);
    *(undefined4 *)(local_18 + 0x18) = 0;
    (**(code **)(*(int *)param_1 + 0x24))(param_1,&local_1c);
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  iVar1 = **(int **)(DAT_00083530 + 0x834e4) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


