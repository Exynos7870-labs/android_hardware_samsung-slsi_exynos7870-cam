/* Function: m_searchFrameFromList   @   0009a5ec */
/* Signature: undefined __thiscall m_searchFrameFromList(ExynosCamera3 * this, List * param_1, Mutex * param_2, uint param_3, ExynosCameraFrame * * param_4) */

/* android::ExynosCamera3::m_searchFrameFromList(android::List<android::ExynosCameraFrame*>*,
   android::Mutex*, unsigned int, android::ExynosCameraFrame**) */

undefined4 __thiscall
android::ExynosCamera3::m_searchFrameFromList
          (ExynosCamera3 *this,List *param_1,Mutex *param_2,uint param_3,ExynosCameraFrame **param_4
          )

{
  uint uVar1;
  ExynosCameraGraphicBufferAllocator *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)param_2);
  puVar2 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2];
  if (puVar2 == *(undefined4 **)(param_1 + 4)) {
    __android_log_print(3,DAT_0009a6a4 + 0x9a642,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):list is empty",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_searchFrameFromList",0xd2d);
  }
  else {
    do {
      this_00 = (ExynosCameraGraphicBufferAllocator *)*puVar2;
      if (this_00 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        __android_log_print(6,DAT_0009a69c + 0x9a662,DAT_0009a6a0 + 0x9a664,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_searchFrameFromList",0xd36);
        uVar3 = 0xffffffda;
        goto LAB_0009a674;
      }
      uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_00);
      if (uVar1 == param_3) {
        *param_4 = (ExynosCameraFrame *)this_00;
        break;
      }
      puVar2 = (undefined4 *)puVar2[2];
    } while (*(undefined4 **)(param_1 + 4) != puVar2);
  }
  uVar3 = 0;
LAB_0009a674:
  pthread_mutex_unlock((pthread_mutex_t *)param_2);
  return uVar3;
}


