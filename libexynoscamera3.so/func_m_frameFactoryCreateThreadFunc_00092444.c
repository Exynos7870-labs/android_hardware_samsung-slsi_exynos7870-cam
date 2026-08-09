/* Function: m_frameFactoryCreateThreadFunc   @   00092444 */
/* Signature: undefined __thiscall m_frameFactoryCreateThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_frameFactoryCreateThreadFunc() */

void __thiscall android::ExynosCamera3::m_frameFactoryCreateThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0009251c + 0x92452);
  local_10 = (int *)0x0;
  iVar1 = ExynosCameraList<unsigned_int>::waitAndPopProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x3c),(uint *)&local_10);
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 0x88);
    uVar5 = 0xe16;
    iVar1 = DAT_000925b8 + 0x924ae;
    pcVar3 = (char *)(DAT_000925bc + 0x924b0);
LAB_000924ca:
    uVar2 = 6;
  }
  else {
    if (local_10 == (int *)0x0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):framefactory is NULL";
      uVar5 = 0xe1b;
      iVar1 = DAT_00092580 + 0x924cc;
      goto LAB_000924ca;
    }
    iVar1 = (**(code **)(*local_10 + 0x18))();
    uVar4 = *(undefined4 *)(this + 0x88);
    if (iVar1 == 0) {
      __android_log_print(3,DAT_00092540 + 0x924e8,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):framefactory create",uVar4,this + 0x8c,
                          "m_frameFactoryCreateThreadFunc",0xe20);
      (**(code **)(*local_10 + 8))(local_10,1);
      goto LAB_000924f4;
    }
    uVar5 = 0xe23;
    iVar1 = DAT_00092578 + 0x9248e;
    pcVar3 = (char *)(DAT_0009257c + 0x92490);
    uVar2 = 3;
  }
  __android_log_print(uVar2,iVar1,pcVar3,uVar4,this + 0x8c,"m_frameFactoryCreateThreadFunc",uVar5);
LAB_000924f4:
  iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x3c));
  if (**(int **)(DAT_000925c0 + 0x9250c) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0 < iVar1);
  }
  return;
}


