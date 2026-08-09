/* Function: m_getBuffer   @   0007c8a4 */
/* Signature: undefined __thiscall m_getBuffer(ServiceExynosCameraBufferManager * this, int * param_1, int * param_2, int * param_3) */

/* android::ServiceExynosCameraBufferManager::m_getBuffer(int*, int*, int*) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_getBuffer
          (ServiceExynosCameraBufferManager *this,int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  *param_2 = -1;
  *param_3 = -1;
  piVar1 = (int *)(**(code **)(*(int *)this + 100))(this,this + 0x11a8);
  if (piVar1 == (int *)0x0) {
    pcVar5 = *(char **)(this + 0xfb0);
    iVar2 = DAT_0007c9e8 + 0x7c914;
    pcVar4 = (char *)(DAT_0007c9ec + 0x7c916);
LAB_0007c914:
    __android_log_print(6,iVar2,pcVar4,pcVar5);
    return 0xffffffda;
  }
  iVar2 = piVar1[3];
  *param_1 = iVar2;
  if (iVar2 < 0) {
    uVar6 = *(undefined4 *)(this + 0xfb0);
    uVar7 = 0xd62;
    pcVar4 = (char *)(DAT_0007c9e4 + 0x7c93c);
    iVar3 = DAT_0007c9e0 + 0x7c940;
  }
  else {
    if (-1 < piVar1[2]) {
      iVar2 = ExynosCameraStreamAllocator::unlock
                        (*(ExynosCameraStreamAllocator **)(this + 0x1104),
                         *(native_handle ***)(this + iVar2 * 4 + 0x1108));
      if (iVar2 != 0) {
        pcVar4 = "ERR(%s):grallocHal->unlock failed";
        pcVar5 = "m_getBuffer";
        iVar2 = DAT_0007c978 + 0x7c8f8;
        goto LAB_0007c914;
      }
      uVar6 = 0;
      goto LAB_0007c96a;
    }
    uVar6 = *(undefined4 *)(this + 0xfb0);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):frameCount(%d) < 0";
    uVar7 = 0xd69;
    iVar3 = DAT_0007c9ac + 0x7c95e;
    iVar2 = piVar1[2];
  }
  __android_log_print(6,iVar3,pcVar4,uVar6,this + 0xeb0,"m_getBuffer",uVar7,iVar2);
  uVar6 = 0xffffffea;
LAB_0007c96a:
  (**(code **)(*piVar1 + 4))(piVar1);
  return uVar6;
}


