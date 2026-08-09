/* Function: m_getBufferThreadFunc   @   00065ea4 */
/* Signature: undefined __thiscall m_getBufferThreadFunc(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::m_getBufferThreadFunc() */

undefined4 __thiscall android::ExynosCameraMCPipe::m_getBufferThreadFunc(ExynosCameraMCPipe *this)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (this[*(int *)(*(int *)this + -0xc) + 0xfd6] == (ExynosCameraMCPipe)0x0) {
    iVar4 = (**(code **)(*(int *)this + 0xfc))(this);
    if (iVar4 != 0) {
      __android_log_print(5,DAT_00065fd0 + 0x65f02,
                          "[CAM_ID(%d)][%s]-WARN(%s[%d]):m_getBuffer fail, ret(%d)",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_getBufferThreadFunc",0x5f3
                          ,iVar4);
    }
    gettimeofday((timeval *)(this + *(int *)(*(int *)this + -0xc) + 0xfe4),(__timezone_ptr_t)0x0);
    iVar5 = *(int *)(*(int *)this + -0xc);
    uVar8 = *(uint *)(this + iVar5 + 0xfe4);
    uVar7 = *(uint *)(this + iVar5 + 0xfdc);
    lVar1 = (ulonglong)(uVar8 - uVar7) * 1000;
    uVar9 = (uint)lVar1;
    uVar2 = *(int *)(this + iVar5 + 0xfe8) / 1000;
    uVar3 = *(int *)(this + iVar5 + 0xfe0) / 1000;
    *(uint *)(this + iVar5 + 0xff0) = uVar9 + (uVar2 - uVar3);
    *(uint *)(this + iVar5 + 0xff4) =
         ((((int)uVar8 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar8 < uVar7)) * 1000 +
         (int)((ulonglong)lVar1 >> 0x20) +
         ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
         (uint)CARRY4(uVar9,uVar2 - uVar3);
    gettimeofday((timeval *)(this + *(int *)(*(int *)this + -0xc) + 0xfdc),(__timezone_ptr_t)0x0);
    if (-1 < iVar4) {
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xffc) = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x00065fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(int *)this + 0x148))(this,*(undefined4 *)(this + 0x1654));
    return uVar6;
  }
  usleep(5000);
  return 1;
}


