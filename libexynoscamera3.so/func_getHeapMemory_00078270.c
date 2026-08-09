/* Function: getHeapMemory   @   00078270 */
/* Signature: undefined __thiscall getHeapMemory(MHBExynosCameraBufferManager * this, int param_1, int param_2, camera_memory * * param_3) */

/* android::MHBExynosCameraBufferManager::getHeapMemory(int, int, camera_memory**) */

undefined4 __thiscall
android::MHBExynosCameraBufferManager::getHeapMemory
          (MHBExynosCameraBufferManager *this,int param_1,int param_2,camera_memory **param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + param_1 * 0x74 + 0x90) == 2) {
    if (*(camera_memory **)(this + param_2 * 4 + param_1 * 0x14 + 0x1108) != (camera_memory *)0x0) {
      *param_3 = *(camera_memory **)(this + param_2 * 4 + param_1 * 0x14 + 0x1108);
      return 0;
    }
    uVar3 = *(undefined4 *)(this + 0xfb0);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_heap equals NULL";
    uVar4 = 0x753;
    iVar1 = DAT_00078334 + 0x782d8;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0xfb0);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer position not in IN_HAL";
    uVar4 = 0x74e;
    iVar1 = DAT_000782f4 + 0x782bc;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0xeb0,"getHeapMemory",uVar4);
  return 0xffffffea;
}


