/* Function: checkFactorytest   @   000c0cc4 */
/* Signature: undefined __thiscall checkFactorytest(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkFactorytest(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkFactorytest
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  char *pcVar2;
  String8 local_1c [4];
  int local_18;
  
  local_18 = **(int **)(DAT_000c0dcc + 0xc0cd2);
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (iVar1 == 1) {
    setMetaUctlOPMode(this + 0x1a8,4);
    __android_log_print(3,DAT_000c0dd4 + 0xc0d0a,
                        "[CAM_ID(%d)][%s]-factoryTest(%d), This is FactoryTest Mode",
                        *(undefined4 *)(this + 0x88),this + 0x90,*(undefined4 *)(this + 0x4ca0));
  }
  if ((*(int *)(this + 0x4ca0) == 4) && (*(int *)(this + 0x88) == 1)) {
    pcVar2 = (char *)android::String8::String8(local_1c);
    android::String8::setTo(pcVar2);
    android::String8::append((char *)local_1c);
    android::String8::append((char *)local_1c);
    android::String8::append((char *)local_1c);
    android::String8::append((char *)local_1c);
    android::String8::append((char *)local_1c);
    android::String8::append((char *)local_1c);
    android::String8::append((char *)local_1c);
    android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c0e2c + 0xc0d8c));
    android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c0e30 + 0xc0d9a));
    *(undefined4 *)(*(int *)(this + 0x8138) + 0xab0) = 0x17;
    android::String8::~String8(local_1c);
  }
  iVar1 = **(int **)(DAT_000c0e34 + 0xc0dba) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


