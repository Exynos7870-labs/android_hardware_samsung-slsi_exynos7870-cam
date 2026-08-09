/* Function: setRequestsInfo   @   000800c4 */
/* Signature: undefined __thiscall setRequestsInfo(ExynosCameraRequestManager * this, int param_1, ExynosCamera3FrameFactory * param_2, ExynosCamera3FrameFactory * param_3) */

/* android::ExynosCameraRequestManager::setRequestsInfo(int, android::ExynosCamera3FrameFactory*,
   android::ExynosCamera3FrameFactory*) */

uint __thiscall
android::ExynosCameraRequestManager::setRequestsInfo
          (ExynosCameraRequestManager *this,int param_1,ExynosCamera3FrameFactory *param_2,
          ExynosCamera3FrameFactory *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2 == (ExynosCamera3FrameFactory *)0x0) {
    uVar4 = *(undefined4 *)(this + 0x148);
    uVar5 = 0x5e8;
    param_2 = (ExynosCamera3FrameFactory *)0x0;
    iVar1 = DAT_000801a0 + 0x80152;
    iVar3 = DAT_000801a4 + 0x80154;
  }
  else {
    iVar1 = m_pushFactory(this,param_1,param_2,(map *)(this + 0xfd74),(Mutex *)(this + 0xfd80));
    if (iVar1 < 0) {
      uVar4 = *(undefined4 *)(this + 0x148);
      uVar5 = 0x5f7;
      iVar3 = DAT_0008019c + 0x8016e;
      iVar1 = DAT_00080198 + 0x80172;
    }
    else {
      if (param_3 == (ExynosCamera3FrameFactory *)0x0) {
        param_3 = param_2;
      }
      uVar2 = m_pushFactory(this,param_1,param_3,(map *)(this + 0xfd84),(Mutex *)(this + 0xfd90));
      if (uVar2 < 0x80000000) {
        return uVar2;
      }
      uVar4 = *(undefined4 *)(this + 0x148);
      uVar5 = 0x5ff;
      iVar3 = DAT_00080194 + 0x8012e;
      iVar1 = DAT_00080190 + 0x80132;
    }
  }
  __android_log_print(6,iVar1,iVar3,uVar4,this + 4,"setRequestsInfo",uVar5,param_1,param_2);
  return 0xffffffda;
}


