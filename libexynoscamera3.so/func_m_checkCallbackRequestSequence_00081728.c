/* Function: m_checkCallbackRequestSequence   @   00081728 */
/* Signature: undefined __thiscall m_checkCallbackRequestSequence(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::m_checkCallbackRequestSequence() */

void __thiscall
android::ExynosCameraRequestManager::m_checkCallbackRequestSequence
          (ExynosCameraRequestManager *this)

{
  ExynosCameraRequest *pEVar1;
  ExynosCameraRequestManager *pEVar2;
  ExynosCameraRequestManager *pEVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  *p_Var11;
  ExynosCameraCallbackSequencer *this_00;
  int *local_60;
  undefined1 auStack_5c [24];
  int *local_44;
  int *local_40;
  ExynosCameraRequest *local_3c;
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  *local_38;
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  *local_34;
  int local_30;
  int *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00081bb8 + 0x8173a);
  local_2c = (int *)0x0;
  local_30 = 0;
  local_3c = (ExynosCameraRequest *)0x0;
  local_38 = (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
              *)&local_38;
  local_34 = (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
              *)&local_38;
  std::
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  ::clear((__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
           *)&local_38);
  iVar8 = *(int *)(this + 0xfd94);
  iVar7 = *(int *)(iVar8 + 4);
  if (iVar8 != iVar7) {
    pEVar2 = this + 0xfd9c;
    pEVar3 = this + 4;
    do {
      uVar9 = *(uint *)(iVar7 + 8);
      iVar4 = m_get(this,uVar9,&local_3c,(map *)(this + 0x124),(Mutex *)(this + 0x144));
      pEVar1 = local_3c;
      if (iVar4 < 0) {
        __android_log_print(6,DAT_00081c28 + 0x81b82,DAT_00081c2c + 0x81b7a,
                            *(undefined4 *)(this + 0x148),pEVar3,"m_checkCallbackRequestSequence",
                            0x8f6,uVar9);
        break;
      }
      uVar9 = (**(code **)(*(int *)local_3c + 0xc0))
                        (local_3c,0,
                         (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                          *)&local_38);
      if (0x7fffffff < uVar9) {
        __android_log_print(6,DAT_00081c34 + 0x817e8,DAT_00081c38 + 0x817ea,
                            *(undefined4 *)(this + 0x148),pEVar3,"m_checkCallbackRequestSequence",
                            0x902,0,local_30);
      }
      if (local_30 != 0) {
        sp<android::FrameWorker>::operator=
                  ((sp<android::FrameWorker> *)&local_2c,(sp *)(local_34 + 8));
        iVar4 = (**(code **)(*(int *)local_3c + 200))(local_3c,0);
        if (iVar4 == 0) {
          local_40 = local_2c;
          if (local_2c != (int *)0x0) {
            android::RefBase::incStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
          }
          m_callbackRequest(this,&local_40);
          if (local_40 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_40 + *(int *)(*local_40 + -0xc)));
          }
        }
        (**(code **)(*(int *)local_3c + 0xc4))(local_3c,0,1);
      }
      iVar4 = (**(code **)(*(int *)local_3c + 200))(local_3c,0);
      if (iVar4 == 1) {
        uVar9 = (**(code **)(*(int *)local_3c + 0xbc))
                          (local_3c,1,
                           (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                            *)&local_38);
        if (0x7fffffff < uVar9) {
          uVar10 = *(undefined4 *)(this + 0x148);
          uVar5 = (**(code **)(*(int *)local_3c + 0x10))();
          __android_log_print(6,DAT_00081c3c + 0x818a2,DAT_00081c40 + 0x818a4,uVar10,pEVar3,
                              "m_checkCallbackRequestSequence",0x91a,uVar5,1,local_30);
        }
        p_Var11 = local_34;
        if (local_30 != 0) {
          (**(code **)(*(int *)local_3c + 0xc4))(local_3c,1,1);
          p_Var11 = local_34;
        }
        for (; (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                *)&local_38 != p_Var11;
            p_Var11 = *(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                        **)(p_Var11 + 4)) {
          sp<android::FrameWorker>::operator=
                    ((sp<android::FrameWorker> *)&local_2c,(sp *)(p_Var11 + 8));
        }
        iVar4 = (**(code **)(*(int *)local_3c + 0x5c))();
        iVar6 = (**(code **)(*(int *)local_3c + 0x94))();
        if (iVar4 == iVar6) {
          m_callbackPackingOutputBuffers(this,local_3c);
        }
        uVar9 = (**(code **)(*(int *)local_3c + 0xc0))
                          (local_3c,2,
                           (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                            *)&local_38);
        if (0x7fffffff < uVar9) {
          uVar10 = *(undefined4 *)(this + 0x148);
          uVar5 = (**(code **)(*(int *)local_3c + 0x10))();
          __android_log_print(6,DAT_00081c44 + 0x81932,DAT_00081c48 + 0x81934,uVar10,pEVar3,
                              "m_checkCallbackRequestSequence",0x932,uVar5,2,local_30);
        }
        p_Var11 = local_34;
        if (local_30 != 0) {
          (**(code **)(*(int *)local_3c + 0xc4))(local_3c,2,1);
          p_Var11 = local_34;
        }
        for (; (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                *)&local_38 != p_Var11;
            p_Var11 = *(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                        **)(p_Var11 + 4)) {
          sp<android::FrameWorker>::operator=
                    ((sp<android::FrameWorker> *)&local_2c,(sp *)(p_Var11 + 8));
          local_44 = local_2c;
          if (local_2c != (int *)0x0) {
            android::RefBase::incStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
          }
          m_callbackRequest(this,&local_44);
          if (local_44 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_44 + *(int *)(*local_44 + -0xc)));
          }
        }
      }
      iVar4 = (**(code **)(*(int *)local_3c + 200))(local_3c,0);
      if (iVar4 == 1) {
        uVar9 = (**(code **)(*(int *)local_3c + 0xc0))
                          (local_3c,3,
                           (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                            *)&local_38);
        if (0x7fffffff < uVar9) {
          __android_log_print(6,DAT_00081c4c + 0x819d6,DAT_00081c50 + 0x819d8,
                              *(undefined4 *)(this + 0x148),pEVar3,"m_checkCallbackRequestSequence",
                              0x945,3,local_30);
        }
        p_Var11 = local_34;
        if (local_30 != 0) {
          (**(code **)(*(int *)local_3c + 0xc4))(local_3c,3,1);
          p_Var11 = local_34;
        }
        for (; (__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                *)&local_38 != p_Var11;
            p_Var11 = *(__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                        **)(p_Var11 + 4)) {
          sp<android::FrameWorker>::operator=
                    ((sp<android::FrameWorker> *)&local_2c,(sp *)(p_Var11 + 8));
          (**(code **)(*local_2c + 0x18))(local_2c,auStack_5c);
          local_60 = local_2c;
          if (local_2c != (int *)0x0) {
            android::RefBase::incStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
          }
          m_callbackRequest(this,&local_60);
          if (local_60 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_60 + *(int *)(*local_60 + -0xc)));
          }
        }
      }
      iVar4 = (**(code **)(*(int *)local_3c + 200))(local_3c,0);
      if (iVar4 != 1) {
LAB_00081aca:
        iVar8 = *(int *)pEVar2;
        if (10 < iVar8) {
          iVar8 = DAT_00081bdc + 0x81ae8;
          __android_log_print(5,iVar8,DAT_00081be0 + 0x81af2,*(undefined4 *)(this + 0x148),pEVar3,
                              "m_checkCallbackRequestSequence",0x959,*(undefined4 *)(iVar7 + 8));
          uVar10 = *(undefined4 *)(this + 0x148);
          uVar5 = (**(code **)(*(int *)local_3c + 0x10))();
          __android_log_print(5,iVar8,DAT_00081be4 + 0x81b1a,uVar10,pEVar3,
                              "m_checkCallbackRequestSequence",0x95a,uVar5);
          ExynosCameraCallbackSequencer::dumpList
                    (*(ExynosCameraCallbackSequencer **)(this + 0xfd94));
          uVar10 = *(undefined4 *)(this + 0x148);
          uVar5 = (**(code **)(*(int *)local_3c + 0x10))();
          __android_log_print(3,iVar8,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):callbackReq->getFrameCount(%d)",uVar10
                              ,pEVar3,"m_checkCallbackRequestSequence",0x95c,uVar5);
          (**(code **)(*(int *)pEVar1 + 0xcc))(pEVar1);
          iVar8 = *(int *)pEVar2;
        }
        *(int *)pEVar2 = iVar8 + 1;
        break;
      }
      iVar4 = (**(code **)(*(int *)pEVar1 + 0x5c))(pEVar1);
      iVar6 = (**(code **)(*(int *)pEVar1 + 0x94))(pEVar1);
      if (iVar6 < iVar4) goto LAB_00081aca;
      iVar7 = *(int *)(iVar7 + 4);
      iVar4 = (**(code **)(*(int *)local_3c + 0xd0))();
      if (iVar4 == 1) {
        iVar4 = (**(code **)(*(int *)pEVar1 + 0x5c))(pEVar1);
        iVar6 = (**(code **)(*(int *)pEVar1 + 0x94))(pEVar1);
        if (iVar4 == iVar6) {
          this_00 = *(ExynosCameraCallbackSequencer **)(this + 0xfd94);
          uVar9 = (**(code **)(*(int *)pEVar1 + 8))(pEVar1);
          ExynosCameraCallbackSequencer::deleteFrameCount(this_00,uVar9);
          uVar9 = (**(code **)(*(int *)pEVar1 + 0x10))(pEVar1);
          deleteServiceRequest(this,uVar9);
          *(undefined4 *)pEVar2 = 0;
        }
      }
    } while (iVar8 != iVar7);
  }
  std::
  __list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
  ::clear((__list_imp<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
           *)&local_38);
  if (local_2c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
  }
  iVar7 = **(int **)(DAT_00081c30 + 0x81ba4) - local_28;
  if (iVar7 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


