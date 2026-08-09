/* Function: setBufferCount   @   0007b6ac */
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
  
  __android_log_print(3,DAT_0007b748 + 0x7b6d0,DAT_0007b74c + 0x7b6d2,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,DAT_0007b744 + 0x7b6cc,0x9b5);
  iVar1 = (**(code **)(*(int *)this + 0xc))(this);
  if (iVar1 == 0) {
    iVar1 = ExynosCameraGrallocAllocator::setBufferCount
                      (*(ExynosCameraGrallocAllocator **)(this + 0x1104),param_1);
    if (iVar1 == 0) {
      *(int *)(this + 0x11b0) = param_1;
      return 0;
    }
    uVar5 = *(undefined4 *)(this + 0xfb0);
    iVar3 = DAT_0007b790 + 0x7b726;
    uVar6 = 0x9c1;
    iVar2 = DAT_0007b78c + 0x7b72e;
    pcVar4 = (char *)(DAT_0007b794 + 0x7b734);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):resetBuffers() failed";
    uVar6 = 0x9ba;
    iVar3 = DAT_0007b754 + 0x7b6f6;
    iVar2 = DAT_0007b750 + 0x7b6fa;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 0xeb0,iVar2,uVar6);
  return iVar1;
}


