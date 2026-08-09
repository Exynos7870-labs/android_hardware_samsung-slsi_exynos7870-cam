/* Function: getFrameDoneEntity   @   00043df8 */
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
    __android_log_print(6,DAT_00043e60 + 0x43e4e,DAT_00043e64 + 0x43e50,DAT_00043e68 + 0x43e52);
LAB_00043e54:
    puVar4 = (uint *)0x0;
LAB_00043e56:
    pthread_mutex_unlock((pthread_mutex_t *)this);
    return puVar4;
  }
  do {
    puVar3 = (undefined4 *)*puVar3;
    puVar1 = (uint *)*puVar3;
    while( true ) {
      puVar4 = puVar1;
      if (puVar2 == puVar3) goto LAB_00043e54;
      if ((((puVar4 == (uint *)0x0) || (*puVar4 != param_1)) || (6 < puVar4[0x24b])) ||
         ((1 << (puVar4[0x24b] & 0xff) & 0x68U) == 0)) break;
      puVar1 = (uint *)puVar4[0x24d];
      if ((uint *)puVar4[0x24d] == (uint *)0x0) goto LAB_00043e56;
    }
    puVar3 = puVar3 + 2;
  } while( true );
}


