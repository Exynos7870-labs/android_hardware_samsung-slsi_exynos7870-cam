/* Function: setBufferCount   @   000794f8 */
/* Signature: undefined __thiscall setBufferCount(GrallocExynosCameraBufferManager * this, int param_1) */

/* android::GrallocExynosCameraBufferManager::setBufferCount(int) */

int __thiscall
android::GrallocExynosCameraBufferManager::setBufferCount
          (GrallocExynosCameraBufferManager *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __android_log_print(3,DAT_00079594 + 0x7951c,DAT_00079598 + 0x7951e,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,DAT_00079590 + 0x79518,0x9b5);
  iVar1 = (**(code **)(*(int *)this + 0xc))(this);
  if (iVar1 == 0) {
    iVar1 = ExynosCameraGrallocAllocator::setBufferCount
                      (*(ExynosCameraGrallocAllocator **)(this + 0x1104),param_1);
    if (iVar1 == 0) {
      *(int *)(this + 0x11b0) = param_1;
      return 0;
    }
    uVar5 = *(undefined4 *)(this + 0xfb0);
    iVar3 = DAT_000795dc + 0x79572;
    uVar6 = 0x9c1;
    iVar2 = DAT_000795d8 + 0x7957a;
    pcVar4 = (char *)(DAT_000795e0 + 0x79580);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):resetBuffers() failed";
    uVar6 = 0x9ba;
    iVar3 = DAT_000795a0 + 0x79542;
    iVar2 = DAT_0007959c + 0x79546;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 0xeb0,iVar2,uVar6);
  return iVar1;
}


