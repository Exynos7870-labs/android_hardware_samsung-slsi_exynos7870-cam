/* Function: m_removeFrameFromList   @   0009a6d8 */
/* Signature: undefined __thiscall m_removeFrameFromList(ExynosCamera3 * this, List * param_1, Mutex * param_2, ExynosCameraFrame * param_3) */

/* android::ExynosCamera3::m_removeFrameFromList(android::List<android::ExynosCameraFrame*>*,
   android::Mutex*, android::ExynosCameraFrame*) */

undefined4 __thiscall
android::ExynosCamera3::m_removeFrameFromList
          (ExynosCamera3 *this,List *param_1,Mutex *param_2,ExynosCameraFrame *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (param_3 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0009a890 + 0x9a780,DAT_0009a894 + 0x9a782,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_removeFrameFromList",0xd4f);
    uVar4 = 0xffffffea;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)param_2);
    if (*(int *)(*(int *)(param_1 + 4) + 8) == *(int *)(param_1 + 4)) {
      __android_log_print(6,DAT_0009a860 + 0x9a7aa,"[CAM_ID(%d)][%s]-ERR(%s[%d]):list is empty",
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_removeFrameFromList",0xd55);
      uVar4 = 0xffffffda;
    }
    else {
      iVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_3);
      puVar5 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
      iVar6 = DAT_0009a814 + 0x9a718;
      iVar7 = DAT_0009a818 + 0x9a71a;
      do {
        if ((ExynosCameraGraphicBufferAllocator *)*puVar5 ==
            (ExynosCameraGraphicBufferAllocator *)0x0) {
          uVar4 = *(undefined4 *)(this + 0x88);
          pcVar3 = (char *)(DAT_0009a85c + 0x9a7c6);
          uVar8 = 0xd5f;
          iVar1 = DAT_0009a858 + 0x9a7ce;
          goto LAB_0009a7cc;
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
          goto LAB_0009a7ee;
        }
        __android_log_print(5,iVar6,iVar7,*(undefined4 *)(this + 0x88),this + 0x8c,
                            "m_removeFrameFromList",0xd69,iVar1,iVar2);
        puVar5 = (undefined4 *)puVar5[2];
      } while (*(undefined4 **)(param_1 + 4) != puVar5);
      uVar4 = *(undefined4 *)(this + 0x88);
      pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Cannot find match frame!!!";
      uVar8 = 0xd6e;
      iVar1 = DAT_0009a81c + 0x9a764;
LAB_0009a7cc:
      __android_log_print(6,iVar1,pcVar3,uVar4,this + 0x8c,"m_removeFrameFromList",uVar8);
      uVar4 = 0xffffffda;
    }
LAB_0009a7ee:
    pthread_mutex_unlock((pthread_mutex_t *)param_2);
  }
  return uVar4;
}


