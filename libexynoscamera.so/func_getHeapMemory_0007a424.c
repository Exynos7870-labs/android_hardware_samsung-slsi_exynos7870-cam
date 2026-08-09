/* Function: getHeapMemory   @   0007a424 */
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
    iVar1 = DAT_0007a4e8 + 0x7a48c;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0xfb0);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer position not in IN_HAL";
    uVar4 = 0x74e;
    iVar1 = DAT_0007a4a8 + 0x7a470;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0xeb0,"getHeapMemory",uVar4);
  return 0xffffffea;
}


