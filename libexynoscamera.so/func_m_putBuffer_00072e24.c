/* Function: m_putBuffer   @   00072e24 */
/* Signature: undefined __thiscall m_putBuffer(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::m_putBuffer() */

void __thiscall android::ExynosCameraPipeVRA::m_putBuffer(ExynosCameraPipeVRA *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraPipeVRA *pEVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  ExynosCameraFrame *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00072f50 + 0x72e30);
  local_18 = (ExynosCameraFrame *)0x0;
  iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
  iVar5 = *(int *)(*(int *)this + -0xc);
  if (1 < iVar2) {
    do {
      iVar2 = ExynosCameraList<unsigned_int>::popProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + iVar5 + 0x2ac),
                         (uint *)&local_18);
      pEVar1 = local_18;
      if (iVar2 != 0) {
        pEVar4 = this + *(int *)(*(int *)this + -0xc);
        uVar3 = *(undefined4 *)(pEVar4 + 0xfc0);
        uVar7 = 0x1c9;
        pcVar6 = (char *)(DAT_00072f64 + 0x72f06);
        iVar2 = DAT_00072f60 + 0x72f0a;
        goto LAB_00072f08;
      }
      uVar3 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      iVar2 = ExynosCameraFrame::setEntityState(pEVar1,uVar3,3);
      iVar5 = *(int *)(*(int *)this + -0xc);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00072f68 + 0x72f30,DAT_00072f6c + 0x72f32,
                            *(undefined4 *)(this + iVar5 + 0xfc0),this + iVar5 + 0x1ac,"m_putBuffer"
                            ,0x1cf,iVar2);
        goto LAB_00072f38;
      }
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar5 + 0x2b0),&local_18
                );
      iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)
                          (this + *(int *)(*(int *)this + -0xc) + 0x2ac));
      iVar5 = *(int *)(*(int *)this + -0xc);
    } while (1 < iVar2);
  }
  iVar2 = ExynosCameraPipe::m_putBuffer((ExynosCameraPipe *)(this + iVar5));
  if (iVar2 != 0) {
    pEVar4 = this + *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(pEVar4 + 0xfc0);
    pcVar6 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_putBuffer() fail!";
    uVar7 = 0x1d9;
    iVar2 = DAT_00072f70 + 0x72ede;
LAB_00072f08:
    __android_log_print(6,iVar2,pcVar6,uVar3,pEVar4 + 0x1ac,"m_putBuffer",uVar7);
  }
LAB_00072f38:
  iVar2 = **(int **)(DAT_00072fa8 + 0x72f40) - local_14;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


