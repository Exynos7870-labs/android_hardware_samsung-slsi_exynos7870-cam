/* Function: m_removeFence   @   0007aa54 */
/* Signature: undefined __thiscall m_removeFence(ServiceExynosCameraBufferManager * this, List * param_1, int param_2) */

/* android::ServiceExynosCameraBufferManager::m_removeFence(android::List<android::ExynosCameraFence*>*,
   int) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_removeFence
          (ServiceExynosCameraBufferManager *this,List *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x11b0));
  puVar3 = *(undefined4 **)(param_1 + 4);
  puVar1 = (undefined4 *)puVar3[2];
  if (puVar1 == puVar3) {
    __android_log_print(3,DAT_0007ab6c + 0x7aabe,DAT_0007ab70 + 0x7aac0,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_removeFence",0xde2);
LAB_0007aaf2:
    uVar2 = 0;
  }
  else {
    do {
      piVar8 = (int *)*puVar1;
      if (piVar8 == (int *)0x0) {
        pcVar5 = "ERR(%s):curFence is empty";
        pcVar7 = "m_removeFence";
        uVar2 = 6;
        iVar4 = DAT_0007ab4c + 0x7aad2;
        goto LAB_0007aad0;
      }
      if (piVar8[3] == param_2) {
        iVar4 = puVar1[1];
        iVar6 = puVar1[2];
        *(int *)(iVar4 + 8) = iVar6;
        *(int *)(iVar6 + 4) = iVar4;
        if (puVar1 != (undefined4 *)0x0) {
          operator_delete(puVar1);
        }
        (**(code **)(*piVar8 + 4))(piVar8);
        goto LAB_0007aaf2;
      }
      puVar1 = (undefined4 *)puVar1[2];
    } while (puVar3 != puVar1);
    pcVar7 = *(char **)(this + 0xfb0);
    pcVar5 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Cannot find index(%d)";
    uVar2 = 3;
    iVar4 = DAT_0007ab10 + 0x7aaa2;
LAB_0007aad0:
    __android_log_print(uVar2,iVar4,pcVar5,pcVar7);
    uVar2 = 0xffffffda;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x11b0));
  return uVar2;
}


