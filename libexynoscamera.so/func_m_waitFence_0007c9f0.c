/* Function: m_waitFence   @   0007c9f0 */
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
    iVar1 = DAT_0007ca9c + 0x7ca4c;
  }
  else {
    iVar1 = ExynosCameraFence::isValid(param_1);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(this + 0xfb0);
      uVar4 = 0xdab;
      pcVar2 = (char *)(DAT_0007ca90 + 0x7ca6a);
      iVar1 = DAT_0007ca8c + 0x7ca6e;
    }
    else {
      iVar1 = ExynosCameraFence::wait((int)param_1);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(undefined4 *)(this + 0xfb0);
      uVar4 = 0xdb6;
      pcVar2 = (char *)(DAT_0007ca98 + 0x7ca2c);
      iVar1 = DAT_0007ca94 + 0x7ca30;
    }
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0xeb0,"m_waitFence",uVar4);
  return 0xffffffda;
}


