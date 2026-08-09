/* Function: m_mainThreadFunc   @   0006e1a0 */
/* Signature: undefined __thiscall m_mainThreadFunc(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_mainThreadFunc() */

undefined4 __thiscall android::ExynosCameraPipe::m_mainThreadFunc(ExynosCameraPipe *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (this[0xfd6] == (ExynosCameraPipe)0x0) {
    uVar2 = (**(code **)(*(int *)this + 0xf8))(this);
    if ((int)uVar2 < 0) {
      uVar1 = *(undefined4 *)(this + 0xfc0);
      pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_getBuffer fail, ret(%d)";
      uVar5 = 0x453;
      iVar3 = DAT_0006e248 + 0x6e220;
    }
    else {
      uVar2 = (**(code **)(*(int *)this + 0xf4))(this);
      if (uVar2 < 0x80000000) {
        return 1;
      }
      if (uVar2 == 0xffffff92) {
        return 1;
      }
      uVar1 = *(undefined4 *)(this + 0xfc0);
      uVar5 = 0x45d;
      pcVar4 = (char *)(DAT_0006e244 + 0x6e1fe);
      iVar3 = DAT_0006e240 + 0x6e202;
    }
    __android_log_print(6,iVar3,pcVar4,uVar1,this + 0x1ac,"m_mainThreadFunc",uVar5,uVar2);
    uVar1 = 0;
  }
  else {
    usleep(5000);
    uVar1 = 1;
  }
  return uVar1;
}


