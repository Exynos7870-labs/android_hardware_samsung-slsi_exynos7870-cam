/* Function: m_frameFactoryStartThreadFunc   @   000935b0 */
/* Signature: undefined __thiscall m_frameFactoryStartThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_frameFactoryStartThreadFunc() */

void __thiscall android::ExynosCamera3::m_frameFactoryStartThreadFunc(ExynosCamera3 *this)

{
  ExynosCameraRequest *pEVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  ExynosCamera3FrameFactory *pEVar7;
  ExynosCamera3 *pEVar8;
  ExynosCameraRequest *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000937bc + 0x935bc);
  local_1c = (ExynosCameraRequest *)0x0;
  iVar2 = ExynosCameraRequestManager::getServiceRequestCount
                    (*(ExynosCameraRequestManager **)(this + 4));
  if (iVar2 == 0) {
    iVar2 = DAT_00093850 + 0x9360c;
    pEVar8 = (ExynosCamera3 *)0xe39;
    pcVar5 = (char *)(DAT_00093854 + 0x93610);
LAB_00093650:
    pcVar6 = "m_frameFactoryStartThreadFunc";
  }
  else {
    m_popRequest(this,&local_1c);
    pEVar1 = local_1c;
    if (local_1c == (ExynosCameraRequest *)0x0) {
      __android_log_print(6,DAT_000937c0 + 0x9361e,"ERR(%s[%d]):request is NULL",
                          "m_frameFactoryStartThreadFunc",0xe40);
    }
    else {
      puVar3 = operator_new(8);
      *puVar3 = pEVar1;
      puVar3[1] = 0;
      iVar2 = *(int *)(this + 0x264);
      puVar4 = operator_new(0xc);
      *puVar4 = puVar3;
      puVar4[2] = iVar2;
      puVar4[1] = *(undefined4 *)(iVar2 + 4);
      *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar4;
      *(undefined4 **)(iVar2 + 4) = puVar4;
    }
    if ((*(int *)(this + 0x1c0) != 0) &&
       (iVar2 = (**(code **)(*(int *)pEVar1 + 0x28))(pEVar1), iVar2 != 0)) {
      (**(code **)(*(int *)pEVar1 + 8))(pEVar1);
      pcVar5 = "ERR(%s[%d]):Failed to getServiceShot. requestKey %d ret %d";
      pEVar8 = (ExynosCamera3 *)0xe4d;
      iVar2 = DAT_00093800 + 0x93652;
      goto LAB_00093650;
    }
    *(undefined4 *)(this + 0x26c) = 0;
    iVar2 = *(int *)(**(int **)(this + 0x1bc) + 4);
    __android_log_print(3,DAT_00093840 + 0x93672,DAT_00093844 + 0x9367a,
                        "m_frameFactoryStartThreadFunc",0xe55,iVar2);
    m_createPrepareFrameFunc(this,pEVar1);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      m_createFrameFunc(this);
    }
    pEVar7 = *(ExynosCamera3FrameFactory **)(this + 0x24);
    if (pEVar7 != (ExynosCamera3FrameFactory *)0x0) {
      if (this[0x1c8] == (ExynosCamera3)0x0) {
        m_startFrameFactory(this,pEVar7);
      }
      if (*(ExynosCameraList<unsigned_int> **)(this + 0x25c) !=
          (ExynosCameraList<unsigned_int> *)0x0) {
        ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x25c));
      }
      iVar2 = 0;
      do {
        if (*(ExynosCameraList<unsigned_int> **)(this + iVar2 * 4 + 0x1ec) !=
            (ExynosCameraList<unsigned_int> *)0x0) {
          ExynosCameraList<unsigned_int>::release
                    (*(ExynosCameraList<unsigned_int> **)(this + iVar2 * 4 + 0x1ec));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x17);
      ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 600));
      ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x24c));
      (**(code **)(**(int **)(this + 0x274) + 0x20))(*(int **)(this + 0x274),0xfffffff8,0);
      (**(code **)(**(int **)(this + 0x280) + 0x20))(*(int **)(this + 0x280),0,0);
      iVar2 = (**(code **)(**(int **)(this + 0xc) + 0x94))();
      if (iVar2 == 0) {
        (**(code **)(**(int **)(this + 0x288) + 0x20))(*(int **)(this + 0x288),0,0);
      }
      if (this[0x1ca] != (ExynosCamera3)0x0) {
        (**(code **)(**(int **)(this + 0x27c) + 0x20))(*(int **)(this + 0x27c),0,0);
      }
      (**(code **)(**(int **)(this + 0x28c) + 0x20))(*(int **)(this + 0x28c),0,0);
      (**(code **)(**(int **)(this + 0x2b4) + 0x20))(*(int **)(this + 0x2b4),0,0);
      (**(code **)(**(int **)(this + 0x278) + 0x20))(*(int **)(this + 0x278),0,0);
      if ((this[0x1ca] != (ExynosCamera3)0x0) &&
         (iVar2 = (**(code **)(*(int *)pEVar7 + 0xb8))(pEVar7,0), iVar2 == 0)) {
        (**(code **)(*(int *)pEVar7 + 100))(pEVar7,0);
      }
      this[0x2ac] = (ExynosCamera3)0x1;
      goto LAB_00093776;
    }
    pcVar6 = *(char **)(this + 0x88);
    pEVar8 = this + 0x8c;
    if (*(ExynosCameraRequestManager **)(this + 4) != (ExynosCameraRequestManager *)0x0) {
      ExynosCameraRequestManager::getRequestCount(*(ExynosCameraRequestManager **)(this + 4));
    }
    pcVar5 = (char *)(DAT_0009384c + 0x937b0);
    iVar2 = (int)&DAT_000937bc + DAT_00093848;
  }
  __android_log_print(6,iVar2,pcVar5,pcVar6,pEVar8);
LAB_00093776:
  iVar2 = **(int **)(DAT_00093858 + 0x9377e) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


