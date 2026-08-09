/* Function: setConfig   @   0008325c */
/* Signature: undefined __thiscall setConfig(ExynosCameraStreamManager * this, ExynosConfigInfo * param_1) */

/* android::ExynosCameraStreamManager::setConfig(android::ExynosConfigInfo*) */

undefined4 __thiscall
android::ExynosCameraStreamManager::setConfig
          (ExynosCameraStreamManager *this,ExynosConfigInfo *param_1)

{
  int iVar1;
  
  *(ExynosConfigInfo **)(this + 0xc) = param_1;
  iVar1 = *(int *)param_1;
  __android_log_print(3,DAT_0008329c + 0x83288,DAT_000832a0 + 0x8328a,"setConfig",0x1a7,
                      *(undefined4 *)(iVar1 + 0x394),*(undefined4 *)(iVar1 + 0x380),
                      *(undefined4 *)(iVar1 + 0x39c),*(undefined4 *)(iVar1 + 0x3a4),
                      *(undefined4 *)(iVar1 + 0x398));
  return 0;
}


