/* Function: getUserDynamicMeta   @   000445fc */
/* Signature: undefined __thiscall getUserDynamicMeta(ExynosCameraFrame * this, camera2_udm * param_1) */

/* android::ExynosCameraFrame::getUserDynamicMeta(camera2_udm*) */

undefined4 __thiscall
android::ExynosCameraFrame::getUserDynamicMeta(ExynosCameraFrame *this,camera2_udm *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_udm *)0x0) {
    __android_log_print(6,DAT_00044638 + 0x44626,DAT_0004463c + 0x4462a,DAT_00044640 + 0x4462c,0x47b
                       );
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1,this + 0x4b58,13000);
    uVar1 = 0;
  }
  return uVar1;
}


