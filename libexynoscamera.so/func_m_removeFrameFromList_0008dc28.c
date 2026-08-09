/* Function: m_removeFrameFromList   @   0008dc28 */
/* Signature: undefined __thiscall m_removeFrameFromList(ExynosCamera * this, List * param_1, ExynosCameraFrame * param_2) */

/* android::ExynosCamera::m_removeFrameFromList(android::List<android::ExynosCameraFrame*>*,
   android::ExynosCameraFrame*) */

undefined4 __thiscall
android::ExynosCamera::m_removeFrameFromList
          (ExynosCamera *this,List *param_1,ExynosCameraFrame *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c));
  if (param_2 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0008ddac + 0x8dcb8,DAT_0008ddb0 + 0x8dcb2,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_removeFrameFromList");
    uVar4 = 0xffffffea;
  }
  else if (*(int *)(*(int *)(param_1 + 4) + 8) == *(int *)(param_1 + 4)) {
    __android_log_print(3,DAT_0008dd7c + 0x8dcd6,"[CAM_ID(%d)][%s]-DEBUG(%s):list is empty",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_removeFrameFromList");
    uVar4 = 0;
  }
  else {
    iVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_2);
    puVar5 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    iVar6 = DAT_0008dd34 + 0x8dc6a;
    iVar7 = DAT_0008dd38 + 0x8dc6c;
    do {
      if ((ExynosCameraGraphicBufferAllocator *)*puVar5 == (ExynosCameraGraphicBufferAllocator *)0x0
         ) {
        uVar4 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_0008dd74 + 0x8dce6;
        pcVar3 = (char *)(DAT_0008dd78 + 0x8dcec);
        goto LAB_0008dcea;
      }
      iVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)*puVar5);
      if (iVar1 == iVar2) {
        iVar1 = puVar5[1];
        iVar6 = puVar5[2];
        *(int *)(iVar1 + 8) = iVar6;
        *(int *)(iVar6 + 4) = iVar1;
        if (puVar5 != (undefined4 *)0x0) {
          operator_delete(puVar5);
        }
        uVar4 = 0;
        goto LAB_0008dd0c;
      }
      __android_log_print(5,iVar6,iVar7,*(undefined4 *)(this + 0x68),this + 0x78,
                          "m_removeFrameFromList",iVar1,iVar2);
      puVar5 = (undefined4 *)puVar5[2];
    } while (*(undefined4 **)(param_1 + 4) != puVar5);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s):Cannot find match frame!!!";
    uVar4 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_0008dd3c + 0x8dc9c;
LAB_0008dcea:
    __android_log_print(6,iVar1,pcVar3,uVar4,this + 0x78,"m_removeFrameFromList");
    uVar4 = 0xffffffda;
  }
LAB_0008dd0c:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c));
  return uVar4;
}


