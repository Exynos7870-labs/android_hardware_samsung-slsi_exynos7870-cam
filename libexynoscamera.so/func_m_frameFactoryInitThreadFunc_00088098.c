/* Function: m_frameFactoryInitThreadFunc   @   00088098 */
/* Signature: undefined __thiscall m_frameFactoryInitThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_frameFactoryInitThreadFunc() */

void __thiscall android::ExynosCamera::m_frameFactoryInitThreadFunc(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  ExynosCamera *pEVar5;
  undefined4 uVar6;
  ExynosCameraFrameFactory *local_24;
  int local_20;
  
  pEVar5 = this + 0x78;
  local_20 = **(int **)(DAT_00088220 + 0x880ac);
  __android_log_print(4,DAT_00088244 + 0x880b6,DAT_00088248 + 0x880b8,*(undefined4 *)(this + 0x68),
                      pEVar5,"m_frameFactoryInitThreadFunc",0xa58);
  local_24 = (ExynosCameraFrameFactory *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrameFactory*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrameFactory*> **)(this + 0x1b4),
                     &local_24);
  if (this[0x9cd] != (ExynosCamera)0x0) {
    __android_log_print(4,DAT_0008824c + 0x880fc,DAT_00088250 + 0x880f2,*(undefined4 *)(this + 0x68)
                        ,pEVar5,"m_frameFactoryInitThreadFunc",0xa64,1);
    goto LAB_00088206;
  }
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(this + 0x68);
    pcVar3 = (char *)(DAT_000882d0 + 0x8813c);
    uVar6 = 0xa69;
    iVar1 = DAT_000882cc + 0x88144;
LAB_00088156:
    uVar2 = 6;
LAB_00088158:
    __android_log_print(uVar2,iVar1,pcVar3,uVar4,pEVar5,"m_frameFactoryInitThreadFunc",uVar6);
  }
  else {
    if (local_24 == (ExynosCameraFrameFactory *)0x0) {
      uVar4 = *(undefined4 *)(this + 0x68);
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):framefactory is NULL";
      iVar1 = DAT_00088294 + 0x88152;
      uVar6 = 0xa6e;
      goto LAB_00088156;
    }
    iVar1 = (**(code **)(*(int *)local_24 + 0x18))();
    uVar4 = *(undefined4 *)(this + 0x68);
    if (iVar1 != 0) {
      iVar1 = DAT_0008828c + 0x88126;
      pcVar3 = (char *)(DAT_00088290 + 0x88128);
      uVar6 = 0xa76;
      uVar2 = 3;
      goto LAB_00088158;
    }
    __android_log_print(3,DAT_00088254 + 0x8816e,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):framefactory create",uVar4,pEVar5,
                        "m_frameFactoryInitThreadFunc",0xa73);
    (**(code **)(*(int *)local_24 + 8))(local_24,0);
  }
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
  if (iVar1 < 1) {
LAB_000881ba:
    uVar4 = 0;
  }
  else {
    if (this[0x54] == (ExynosCamera)0x0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      uVar4 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
      __android_log_print(5,DAT_000882d4 + 0x881b8,DAT_000882d8 + 0x881ae,uVar6,pEVar5,
                          "m_frameFactoryInitThreadFunc",0xa7f,uVar4);
      goto LAB_000881ba;
    }
    uVar4 = 1;
  }
  uVar2 = *(undefined4 *)(this + 0x68);
  uVar6 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
  iVar1 = DAT_000882dc + 0x881dc;
  __android_log_print(4,iVar1,DAT_000882e0 + 0x881ea,uVar2,pEVar5,"m_frameFactoryInitThreadFunc",
                      0xa85,uVar4,uVar6,this[0x54]);
  __android_log_print(4,iVar1,DAT_000882e4 + 0x88200,*(undefined4 *)(this + 0x68),pEVar5,
                      "m_frameFactoryInitThreadFunc",0xa87);
LAB_00088206:
  iVar1 = **(int **)(DAT_000882e8 + 0x8820e) - local_20;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


