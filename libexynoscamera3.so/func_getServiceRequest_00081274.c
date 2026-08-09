/* Function: getServiceRequest   @   00081274 */
/* Signature: undefined __thiscall getServiceRequest(ExynosCameraRequestManager * this, uint param_1) */

/* android::ExynosCameraRequestManager::getServiceRequest(unsigned int) */

void __thiscall
android::ExynosCameraRequestManager::getServiceRequest
          (ExynosCameraRequestManager *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  ExynosCameraRequest *pEVar3;
  ExynosCameraRequest *local_1c;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00081314 + 0x81284);
  local_1c = (ExynosCameraRequest *)0x0;
  local_18 = 0;
  iVar1 = m_getKey(this,&local_18,param_1);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00081334 + 0x812f6,DAT_00081338 + 0x812f8,
                        *(undefined4 *)(this + 0x148),this + 4,"getServiceRequest",0x824,param_1);
    pEVar3 = (ExynosCameraRequest *)0x0;
  }
  else {
    uVar2 = m_get(this,local_18,&local_1c,(map *)(this + 0x124),(Mutex *)(this + 0x144));
    pEVar3 = local_1c;
    if (0x7fffffff < uVar2) {
      __android_log_print(6,DAT_0008132c + 0x812d0,DAT_00081330 + 0x812d2,
                          *(undefined4 *)(this + 0x148),this + 4,"getServiceRequest",0x82b);
      pEVar3 = local_1c;
    }
  }
  if (**(int **)(DAT_0008133c + 0x81306) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pEVar3);
}


