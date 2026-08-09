/* Function: m_putBuffer   @   00072cf0 */
/* Signature: undefined __thiscall m_putBuffer(ExynosCameraPipeVRA * this) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCameraPipeVRA::m_putBuffer() */

void __thiscall android::ExynosCameraPipeVRA::m_putBuffer(ExynosCameraPipeVRA *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraPipeVRA *pEVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(_LAB_00072e1c + 0x72cfc);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  iVar5 = *(int *)(*(int *)this + -0xc);
  if (1 < iVar2) {
    do {
      iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::popProcessQ
                        (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar5 + 0x2ac),
                         &local_18);
      pEVar1 = local_18;
      if (iVar2 != 0) {
        pEVar4 = this + *(int *)(*(int *)this + -0xc);
        uVar3 = *(undefined4 *)(pEVar4 + 0xfc0);
        uVar7 = 0x1c9;
        puVar6 = (undefined1 *)(_LAB_00072e30 + 0x72dd2);
        iVar2 = _LAB_00072e2c + 0x72dd6;
        goto LAB_00072dd4;
      }
      uVar3 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      iVar2 = ExynosCameraFrame::setEntityState(pEVar1,uVar3,3);
      iVar5 = *(int *)(*(int *)this + -0xc);
      if (iVar2 != 0) {
        __android_log_print(6,_LAB_00072e34 + 0x72dfc,_LAB_00072e38 + 0x72dfe,
                            *(undefined4 *)(this + iVar5 + 0xfc0),this + iVar5 + 0x1ac,&LAB_00072e20
                            ,0x1cf,iVar2);
        goto LAB_00072e04;
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar5 + 0x2b0),&local_18
                );
      iVar2 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                        (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)
                          (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
      iVar5 = *(int *)(*(int *)this + -0xc);
    } while (1 < iVar2);
  }
  iVar2 = ExynosCameraPipe::m_putBuffer((ExynosCameraPipe *)(this + iVar5));
  if (iVar2 != 0) {
    pEVar4 = this + *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(pEVar4 + 0xfc0);
    puVar6 = &LAB_00072e40;
    uVar7 = 0x1d9;
    iVar2 = _LAB_00072e3c + 0x72daa;
LAB_00072dd4:
    __android_log_print(6,iVar2,puVar6,uVar3,pEVar4 + 0x1ac,&LAB_00072e20,uVar7);
  }
LAB_00072e04:
  iVar2 = **(int **)(_LAB_00072e74 + 0x72e0c) - local_14;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


