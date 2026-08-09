/* Function: m_pushJpegResult   @   0009df00 */
/* Signature: undefined __thiscall m_pushJpegResult(ExynosCamera3 * this, ExynosCameraFrame * param_1, int param_2, ExynosCameraBuffer * param_3) */

/* android::ExynosCamera3::m_pushJpegResult(android::ExynosCameraFrame*, int,
   android::ExynosCameraBuffer*) */

void __thiscall
android::ExynosCamera3::m_pushJpegResult
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,int param_2,ExynosCameraBuffer *param_3)

{
  int iVar1;
  uint uVar2;
  ExynosCameraRequest *pEVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraRequestManager *pEVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *local_74;
  int *local_70;
  int local_6c;
  undefined2 local_68;
  undefined2 uStack_66;
  int iStack_64;
  int *local_60;
  int *local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  ExynosCameraStream *local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  int local_28;
  
  local_28 = **(int **)(DAT_0009e1ec + 0x9df12);
  local_44 = (ExynosCameraStream *)0x0;
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  iVar1 = ExynosCameraStreamManager::getStream
                    (*(ExynosCameraStreamManager **)(this + 0x10),3,&local_44);
  if (iVar1 == 0) {
    if (local_44 == (ExynosCameraStream *)0x0) {
      __android_log_print(6,DAT_0009e268 + 0x9dfca,DAT_0009e26c + 0x9dfcc,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_pushJpegResult",0x1e75);
      goto LAB_0009df50;
    }
    iVar1 = (**(code **)(*(int *)local_44 + 0x1c))(local_44,auStack_58);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*(int *)local_44 + 0x5c))(local_44,&local_60);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*local_60 + 0x14))(local_60,&local_54,*(undefined4 *)param_3);
        if (iVar1 == 0) {
          local_4c = 0xffffffff;
          local_50 = 0;
          local_48 = 0xffffffff;
          local_68 = 0xff;
          *(ulonglong *)(*(int *)(*local_54 + 0x44) + *(int *)(param_3 + 0x48) + -8) =
               CONCAT44(param_2,CONCAT22(uStack_66,0xff));
          pEVar6 = *(ExynosCameraRequestManager **)(this + 4);
          iStack_64 = param_2;
          uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          pEVar3 = (ExynosCameraRequest *)
                   ExynosCameraRequestManager::getServiceRequest(pEVar6,uVar2);
          iVar1 = (**(code **)(*(int *)pEVar3 + 200))(pEVar3,0);
          if ((iVar1 == 0) && (iVar1 = m_needNotify(this,pEVar3), iVar1 == 1)) {
            uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                              ((ExynosCameraGraphicBufferAllocator *)param_1);
            m_sendNotify(this,uVar2,2);
          }
          (**(code **)(*(int *)pEVar3 + 0x30))(auStack_34,pEVar3);
          local_6c = param_2;
          iVar1 = android::CameraMetadata::update((uint)auStack_34,(int *)0x70009,(uint)&local_6c);
          if (iVar1 < 0) {
            __android_log_print(6,DAT_0009e224 + 0x9e0ea,DAT_0009e228 + 0x9e0e0,
                                *(undefined4 *)(this + 0x88),this + 0x8c,"m_pushJpegResult",0x1ea6,
                                iVar1);
          }
          pcVar8 = *(code **)(*(int *)pEVar3 + 0x2c);
          android::CameraMetadata::CameraMetadata(auStack_40,auStack_34);
          (*pcVar8)(pEVar3,auStack_40);
          android::CameraMetadata::~CameraMetadata(auStack_40);
          uVar7 = *(undefined4 *)(this + 0x88);
          uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          uVar9 = (**(code **)(*(int *)pEVar3 + 8))(pEVar3);
          __android_log_print(3,DAT_0009e22c + 0x9e13e,DAT_0009e230 + 0x9e132,uVar7,this + 0x8c,
                              "m_pushJpegResult",0x1ead,uVar5,uVar9);
          uVar9 = *(undefined4 *)(this + 4);
          uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          ExynosCameraRequestManager::createResultRequest((sp *)&local_70,uVar9,uVar5,1,0,0);
          sp<android::ExynosCameraRequestResult>::operator=
                    ((sp<android::ExynosCameraRequestResult> *)&local_5c,(sp *)&local_70);
          if (local_70 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_70 + *(int *)(*local_70 + -0xc)));
          }
          (**(code **)(*local_5c + 0x24))(local_5c,auStack_58);
          ExynosCameraRequestManager::callbackSequencerLock
                    (*(ExynosCameraRequestManager **)(this + 4));
          (**(code **)(*(int *)pEVar3 + 0x8c))(pEVar3);
          pEVar6 = *(ExynosCameraRequestManager **)(this + 4);
          local_74 = local_5c;
          if (local_5c != (int *)0x0) {
            android::RefBase::incStrong((void *)((int)local_5c + *(int *)(*local_5c + -0xc)));
          }
          ExynosCameraRequestManager::callbackRequest(pEVar6,&local_74);
          if (local_74 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_74 + *(int *)(*local_74 + -0xc)));
          }
          ExynosCameraRequestManager::callbackSequencerUnlock
                    (*(ExynosCameraRequestManager **)(this + 4));
          __android_log_print(3,DAT_0009e234 + 0x9e1de,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):result is set",
                              *(undefined4 *)(this + 0x88),this + 0x8c,"m_pushJpegResult",0x1eb7);
          android::CameraMetadata::~CameraMetadata(auStack_34);
          goto LAB_0009df50;
        }
        uVar5 = *(undefined4 *)(this + 0x88);
        uVar9 = 0x1e87;
        iVar4 = DAT_0009e220 + 0x9e032;
        iVar1 = DAT_0009e21c + 0x9e036;
      }
      else {
        uVar5 = *(undefined4 *)(this + 0x88);
        uVar9 = 0x1e81;
        iVar1 = DAT_0009e214 + 0x9e000;
        iVar4 = DAT_0009e218 + 0x9e002;
      }
    }
    else {
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar9 = 0x1e7b;
      iVar1 = DAT_0009e20c + 0x9dfac;
      iVar4 = DAT_0009e210 + 0x9dfae;
    }
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x88);
    iVar1 = DAT_0009e204 + 0x9df48;
    uVar9 = 0x1e70;
    iVar4 = DAT_0009e208 + 0x9df4c;
  }
  __android_log_print(6,iVar1,iVar4,uVar5,this + 0x8c,"m_pushJpegResult",uVar9);
LAB_0009df50:
  if (local_5c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_5c + *(int *)(*local_5c + -0xc)));
  }
  iVar1 = **(int **)(DAT_0009e270 + 0x9df6a) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


