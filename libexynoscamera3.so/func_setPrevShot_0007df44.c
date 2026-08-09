/* Function: setPrevShot   @   0007df44 */
/* Signature: undefined __thiscall setPrevShot(ExynosCamera3Request * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera3Request::setPrevShot(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCamera3Request::setPrevShot(ExynosCamera3Request *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    uVar1 = 0xffffffda;
    __android_log_print(6,DAT_0007df7c + 0x7df70,"ERR(%s[%d]):setPrevShot metadata is NULL ret(%d) "
                        ,"setPrevShot",0x2aa,0xffffffda);
  }
  else {
    __aeabi_memcpy(this + 0xfc10,param_1,0x7df0);
    uVar1 = 0;
  }
  return uVar1;
}


