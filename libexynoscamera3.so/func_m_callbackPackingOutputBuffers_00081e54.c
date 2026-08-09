/* Function: m_callbackPackingOutputBuffers   @   00081e54 */
/* Signature: undefined __thiscall m_callbackPackingOutputBuffers(ExynosCameraRequestManager * this, ExynosCameraRequest * param_1) */

/* android::ExynosCameraRequestManager::m_callbackPackingOutputBuffers(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCameraRequestManager::m_callbackPackingOutputBuffers
          (ExynosCameraRequestManager *this,ExynosCameraRequest *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined4 ***pppuVar9;
  int *local_7c;
  int *local_78;
  int *local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  int *local_5c;
  undefined4 **local_58;
  undefined4 **local_54;
  undefined4 local_50;
  undefined1 auStack_4c [12];
  int *local_40;
  undefined4 local_3c;
  int iStack_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00082030 + 0x81e66);
  local_50 = 0;
  local_5c = (int *)0x0;
  local_58 = &local_58;
  local_54 = &local_58;
  android::CameraMetadata::CameraMetadata(auStack_4c);
  uVar1 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  uVar2 = (uint)((ulonglong)uVar1 * 0x14);
  if ((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  (**(code **)(*(int *)param_1 + 0x74))(param_1,&local_58,1);
  iVar7 = 0;
  if (&local_58 != (undefined4 ***)local_54) {
    pppuVar9 = (undefined4 ***)local_54;
    do {
      (**(code **)(*(int *)param_1 + 0x68))((sp *)&local_40,param_1,pppuVar9[2]);
      sp<android::ExynosCameraRequestResult>::operator=
                ((sp<android::ExynosCameraRequestResult> *)&local_5c,(sp *)&local_40);
      if (local_40 != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_40 + *(int *)(*local_40 + -0xc)));
      }
      iVar4 = (**(code **)(*local_5c + 0x2c))();
      if (0 < iVar4) {
        puVar8 = (undefined8 *)((int)pvVar3 + iVar7 * 0x14);
        do {
          (**(code **)(*local_5c + 0x28))(local_5c,&local_70);
          *puVar8 = local_70;
          puVar8[1] = uStack_68;
          *(undefined4 *)(puVar8 + 2) = local_60;
          iVar4 = (**(code **)(*local_5c + 0x2c))();
          puVar8 = (undefined8 *)((int)puVar8 + 0x14);
          iVar7 = iVar7 + 1;
        } while (0 < iVar4);
      }
      pppuVar9 = (undefined4 ***)pppuVar9[1];
    } while (&local_58 != pppuVar9);
  }
  (**(code **)(*(int *)param_1 + 0xe4))(param_1);
  (**(code **)(*(int *)param_1 + 0x30))(&local_40,param_1);
  android::CameraMetadata::operator=(auStack_4c,(CameraMetadata *)&local_40);
  android::CameraMetadata::~CameraMetadata(&local_40);
  local_40 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1);
  local_3c = android::CameraMetadata::release();
  iStack_38 = iVar7;
  local_34 = pvVar3;
  local_30 = (**(code **)(*(int *)param_1 + 0x50))(param_1);
  local_2c = 1;
  local_74 = (int *)0x0;
  uVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  createResultRequest((sp *)&local_78,this,uVar5,3,&local_40,0);
  sp<android::ExynosCameraRequestResult>::operator=
            ((sp<android::ExynosCameraRequestResult> *)&local_74,(sp *)&local_78);
  if (local_78 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_78 + *(int *)(*local_78 + -0xc)));
  }
  pcVar6 = *(code **)(*(int *)param_1 + 100);
  local_7c = local_74;
  if (local_74 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_74 + *(int *)(*local_74 + -0xc)));
  }
  (*pcVar6)(param_1,&local_7c);
  if (local_7c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_7c + *(int *)(*local_7c + -0xc)));
  }
  if (local_74 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_74 + *(int *)(*local_74 + -0xc)));
  }
  android::CameraMetadata::~CameraMetadata(auStack_4c);
  if (local_5c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_5c + *(int *)(*local_5c + -0xc)));
  }
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)&local_58)
  ;
  iVar7 = **(int **)(DAT_00082034 + 0x8201e) - local_28;
  if (iVar7 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


