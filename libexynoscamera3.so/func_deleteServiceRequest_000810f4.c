/* Function: deleteServiceRequest   @   000810f4 */
/* Signature: undefined __thiscall deleteServiceRequest(ExynosCameraRequestManager * this, uint param_1) */

/* android::ExynosCameraRequestManager::deleteServiceRequest(unsigned int) */

void __thiscall
android::ExynosCameraRequestManager::deleteServiceRequest
          (ExynosCameraRequestManager *this,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ExynosCameraRequest *local_1c;
  uint local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000811a0 + 0x81104);
  local_1c = (ExynosCameraRequest *)0x0;
  local_18 = 0;
  iVar1 = m_popKey(this,&local_18,param_1);
  if (iVar1 < 0) {
    uVar3 = *(undefined4 *)(this + 0x148);
    uVar4 = 0x80c;
    iVar1 = DAT_000811c4 + 0x81160;
    iVar2 = DAT_000811c8 + 0x81162;
  }
  else {
    iVar1 = m_pop(this,local_18,&local_1c,(map *)(this + 0x124),(Mutex *)(this + 0x144));
    if (-1 < iVar1) {
      if (local_1c != (ExynosCameraRequest *)0x0) {
        (**(code **)(*(int *)local_1c + 4))();
      }
      goto LAB_00081186;
    }
    uVar3 = *(undefined4 *)(this + 0x148);
    iVar1 = DAT_000811bc + 0x8117a;
    uVar4 = 0x813;
    iVar2 = DAT_000811c0 + 0x8117e;
  }
  __android_log_print(6,iVar1,iVar2,uVar3,this + 4,"deleteServiceRequest",uVar4);
LAB_00081186:
  iVar1 = **(int **)(DAT_000811cc + 0x8118e) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


