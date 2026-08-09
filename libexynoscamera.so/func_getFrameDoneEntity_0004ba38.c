/* Function: getFrameDoneEntity   @   0004ba38 */
/* Signature: undefined __thiscall getFrameDoneEntity(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::getFrameDoneEntity(unsigned int) */

uint * __thiscall
android::ExynosCameraFrame::getFrameDoneEntity(ExynosCameraFrame *this,uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar2 = *(undefined4 **)(this + 8);
  puVar3 = puVar2 + 2;
  if ((undefined4 *)*puVar3 == puVar2) {
    __android_log_print(6,DAT_0004baa0 + 0x4ba8e,DAT_0004baa4 + 0x4ba90,DAT_0004baa8 + 0x4ba92);
LAB_0004ba94:
    puVar4 = (uint *)0x0;
LAB_0004ba96:
    pthread_mutex_unlock((pthread_mutex_t *)this);
    return puVar4;
  }
  do {
    puVar3 = (undefined4 *)*puVar3;
    puVar1 = (uint *)*puVar3;
    while( true ) {
      puVar4 = puVar1;
      if (puVar2 == puVar3) goto LAB_0004ba94;
      if ((((puVar4 == (uint *)0x0) || (*puVar4 != param_1)) || (6 < puVar4[0x24b])) ||
         ((1 << (puVar4[0x24b] & 0xff) & 0x68U) == 0)) break;
      puVar1 = (uint *)puVar4[0x24d];
      if ((uint *)puVar4[0x24d] == (uint *)0x0) goto LAB_0004ba96;
    }
    puVar3 = puVar3 + 2;
  } while( true );
}


