/* Function: m_waitFence   @   0007a89c */
/* Signature: undefined __thiscall m_waitFence(ServiceExynosCameraBufferManager * this, ExynosCameraFence * param_1) */

/* android::ServiceExynosCameraBufferManager::m_waitFence(android::ExynosCameraFence*) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_waitFence
          (ServiceExynosCameraBufferManager *this,ExynosCameraFence *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == (ExynosCameraFence *)0x0) {
    uVar3 = *(undefined4 *)(this + 0xfb0);
    pcVar2 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):fence == NULL. so, fail";
    uVar4 = 0xda5;
    iVar1 = DAT_0007a948 + 0x7a8f8;
  }
  else {
    iVar1 = ExynosCameraFence::isValid(param_1);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(this + 0xfb0);
      uVar4 = 0xdab;
      pcVar2 = (char *)(DAT_0007a93c + 0x7a916);
      iVar1 = DAT_0007a938 + 0x7a91a;
    }
    else {
      iVar1 = ExynosCameraFence::wait((int)param_1);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(undefined4 *)(this + 0xfb0);
      uVar4 = 0xdb6;
      pcVar2 = (char *)(DAT_0007a944 + 0x7a8d8);
      iVar1 = DAT_0007a940 + 0x7a8dc;
    }
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0xeb0,"m_waitFence",uVar4);
  return 0xffffffda;
}


