/* Function: m_searchFrameFromList   @   0008b6ac */
/* Signature: undefined __thiscall m_searchFrameFromList(ExynosCamera * this, List * param_1, uint param_2, ExynosCameraFrame * * param_3) */

/* android::ExynosCamera::m_searchFrameFromList(android::List<android::ExynosCameraFrame*>*,
   unsigned int, android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCamera::m_searchFrameFromList
          (ExynosCamera *this,List *param_1,uint param_2,ExynosCameraFrame **param_3)

{
  uint uVar1;
  ExynosCameraGraphicBufferAllocator *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c));
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2];
  if (puVar2 == *(undefined4 **)(param_1 + 4)) {
    __android_log_print(3,DAT_0008b75c + 0x8b702,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):list is empty",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_searchFrameFromList",0xfc5);
  }
  else {
    do {
      this_00 = (ExynosCameraGraphicBufferAllocator *)*puVar2;
      if (this_00 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        __android_log_print(6,DAT_0008b754 + 0x8b720,DAT_0008b758 + 0x8b71a,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_searchFrameFromList");
        uVar3 = 0xffffffda;
        goto LAB_0008b72e;
      }
      uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
      if (uVar1 == param_2) {
        *param_3 = (ExynosCameraFrame *)this_00;
        break;
      }
      puVar2 = (undefined4 *)puVar2[2];
    } while (*(undefined4 **)(param_1 + 4) != puVar2);
  }
  uVar3 = 0;
LAB_0008b72e:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c));
  return uVar3;
}


