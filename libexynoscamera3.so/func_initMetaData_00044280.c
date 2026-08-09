/* Function: initMetaData   @   00044280 */
/* Signature: undefined __thiscall initMetaData(ExynosCameraFrame * this, camera2_shot_ext * param_1) */

/* android::ExynosCameraFrame::initMetaData(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCameraFrame::initMetaData(ExynosCameraFrame *this,camera2_shot_ext *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (camera2_shot_ext *)0x0) {
    __aeabi_memcpy(this + 0x38,param_1,0x7df0);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),this + 0x38);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_000442c4 + 0x442b2,"ERR(%s[%d]):duplicate Ctrl metadata fail",
                        "initMetaData",0x3ff);
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


