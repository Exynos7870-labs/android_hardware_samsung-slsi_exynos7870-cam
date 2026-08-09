/* Function: setSamsungCamera   @   000a8b90 */
/* Signature: undefined __thiscall setSamsungCamera(ExynosCamera3Parameters * this, bool param_1) */

/* android::ExynosCamera3Parameters::setSamsungCamera(bool) */

void __thiscall
android::ExynosCamera3Parameters::setSamsungCamera(ExynosCamera3Parameters *this,bool param_1)

{
  String8 aSStack_18 [4];
  int local_14;
  
  local_14 = **(int **)(DAT_000a8bd8 + 0xa8ba0);
  android::String8::String8(aSStack_18);
  ExynosCamera3Request::getFrameCount(*(ExynosCamera3Request **)(this + 0x8380));
  this[0x8099] = (ExynosCamera3Parameters)param_1;
  android::String8::~String8(aSStack_18);
  if (**(int **)(DAT_000a8bdc + 0xa8bc8) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


