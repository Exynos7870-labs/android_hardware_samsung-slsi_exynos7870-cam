/* Function: vendorSpecificDestructor   @   000a9840 */
/* Signature: undefined __thiscall vendorSpecificDestructor(ExynosCamera * this) */

/* android::ExynosCamera::vendorSpecificDestructor() */

void __thiscall android::ExynosCamera::vendorSpecificDestructor(ExynosCamera *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  ExynosCamera *pEVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  pEVar5 = this + 0x78;
  pcVar6 = "vendorSpecificDestructor";
  uVar7 = 0x105;
  __android_log_print(4,DAT_000a9930 + 0xa985a,DAT_000a9934 + 0xa9860,*(undefined4 *)(this + 0x68),
                      pEVar5,"vendorSpecificDestructor",0x105);
  if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b0) !=
      (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
    pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                               (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b0));
    operator_delete(pvVar2);
    *(undefined4 *)(this + 0x5b0) = 0;
  }
  if (*(int **)(this + 0x558) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x558) + 4))();
    iVar1 = DAT_000a993c;
    iVar4 = DAT_000a9938 + 0xa9892;
    *(undefined4 *)(this + 0x558) = 0;
    pcVar6 = "vendorSpecificDestructor";
    __android_log_print(3,iVar4,iVar1 + 0xa9898,*(undefined4 *)(this + 0x68),pEVar5,
                        "vendorSpecificDestructor",uVar7);
  }
  if (*(int *)(this + 0xb18) != 0) {
    android::Thread::requestExitAndWait();
  }
  if ((*(int *)(this + 0xb38) != 0) && (uVar3 = uni_plugin_unload(this + 0xb38), 0x7fffffff < uVar3)
     ) {
    __android_log_print(6,DAT_000a9940 + 0xa98ca,DAT_000a9944 + 0xa98cc,*(undefined4 *)(this + 0x68)
                        ,pEVar5,pcVar6);
  }
  if ((*(int *)(this + 0xb3c) != 0) && (uVar3 = uni_plugin_unload(this + 0xb3c), 0x7fffffff < uVar3)
     ) {
    __android_log_print(6,DAT_000a9948 + 0xa98f0,DAT_000a994c + 0xa98f2,*(undefined4 *)(this + 0x68)
                        ,pEVar5);
  }
  __android_log_print(4,DAT_000a9950 + 0xa9904,DAT_000a9954 + 0xa990a,*(undefined4 *)(this + 0x68),
                      pEVar5,"vendorSpecificDestructor",0x18a);
  return;
}


