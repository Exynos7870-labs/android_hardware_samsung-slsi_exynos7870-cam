/* Function: getFrameDoneFirstEntity   @   00043edc */
/* Signature: undefined __thiscall getFrameDoneFirstEntity(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::getFrameDoneFirstEntity(unsigned int) */

uint * __thiscall
android::ExynosCameraFrame::getFrameDoneFirstEntity(ExynosCameraFrame *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  puVar1 = *(undefined4 **)(this + 8);
  puVar2 = (undefined4 *)puVar1[2];
  if (puVar2 == puVar1) {
    __android_log_print(6,DAT_00043f3c + 0x43f2a,DAT_00043f40 + 0x43f2c,DAT_00043f44 + 0x43f2e);
  }
  else {
    do {
      puVar3 = (uint *)*puVar2;
      while (puVar3 != (uint *)0x0) {
        switch(puVar3[0x24b]) {
        case 3:
        case 5:
          if (*puVar3 == param_1) goto LAB_00043f32;
        case 4:
        case 6:
          puVar3 = (uint *)puVar3[0x24d];
          if (puVar3 == (uint *)0x0) goto switchD_00043efc_default;
          if (puVar1 == puVar2) goto LAB_00043f30;
          break;
        default:
          goto switchD_00043efc_default;
        }
      }
switchD_00043efc_default:
      puVar2 = (undefined4 *)puVar2[2];
    } while (puVar1 != puVar2);
  }
LAB_00043f30:
  puVar3 = (uint *)0x0;
LAB_00043f32:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return puVar3;
}


