/* Function: m_getBuffer   @   0007a708 */
/* Signature: undefined __thiscall m_getBuffer(ServiceExynosCameraBufferManager * this, int * param_1, int * param_2, int * param_3) */

/* android::ServiceExynosCameraBufferManager::m_getBuffer(int*, int*, int*) */

int __thiscall
android::ServiceExynosCameraBufferManager::m_getBuffer
          (ServiceExynosCameraBufferManager *this,int *param_1,int *param_2,int *param_3)

{
  ExynosCameraFence *this_00;
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *param_2 = -1;
  *param_3 = -1;
  this_00 = (ExynosCameraFence *)(**(code **)(*(int *)this + 100))(this,this + 0x11a8);
  if (this_00 == (ExynosCameraFence *)0x0) {
    pcVar5 = *(char **)(this + 0xfb0);
    iVar1 = DAT_0007a894 + 0x7a792;
    pcVar3 = (char *)(DAT_0007a898 + 0x7a794);
LAB_0007a7d4:
    __android_log_print(6,iVar1,pcVar3,pcVar5);
    return -0x26;
  }
  iVar1 = *(int *)(this_00 + 0xc);
  *param_1 = iVar1;
  if (iVar1 < 0) {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0xd62;
    iVar4 = DAT_0007a890 + 0x7a7b0;
    iVar2 = DAT_0007a88c + 0x7a7b4;
  }
  else {
    iVar1 = *(int *)(this_00 + 8);
    if (-1 < iVar1) {
      iVar1 = ExynosCameraFence::isValid(this_00);
      if ((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,this_00), iVar1 != 0)) {
        __android_log_print(6,DAT_0007a828 + 0x7a772,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_waitFence() fail",
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_getBuffer",0xd75);
      }
      else {
        iVar1 = ExynosCameraStreamAllocator::unlock
                          (*(ExynosCameraStreamAllocator **)(this + 0x1104),
                           *(native_handle ***)(this + *param_1 * 4 + 0x1108));
        if (iVar1 != 0) {
          pcVar3 = "ERR(%s):grallocHal->unlock failed";
          pcVar5 = "m_getBuffer";
          iVar1 = DAT_0007a85c + 0x7a7d6;
          goto LAB_0007a7d4;
        }
        iVar1 = 0;
      }
      goto LAB_0007a808;
    }
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0xd69;
    iVar4 = DAT_0007a888 + 0x7a7fc;
    iVar2 = DAT_0007a884 + 0x7a800;
  }
  __android_log_print(6,iVar2,iVar4,uVar6,this + 0xeb0,"m_getBuffer",uVar7,iVar1);
  iVar1 = -0x16;
LAB_0007a808:
  (**(code **)(*(int *)this_00 + 4))(this_00);
  return iVar1;
}


