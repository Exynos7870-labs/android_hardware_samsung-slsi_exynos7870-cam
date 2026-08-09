/* Function: getPrevShot   @   0007dfcc */
/* Signature: undefined __thiscall getPrevShot(ExynosCamera3Request * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera3Request::getPrevShot(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCamera3Request::getPrevShot(ExynosCamera3Request *this,camera2_shot_ext *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (camera2_shot_ext *)0x0) {
    uVar1 = 0xffffffda;
    __android_log_print(6,DAT_0007e008 + 0x7dffc,"ERR(%s[%d]):getPrevShot metadata is NULL ret(%d) "
                        ,"getPrevShot",0x2b7,0xffffffda);
  }
  else {
    __aeabi_memcpy(param_1,this + 0xfc10,0x7df0);
    uVar1 = 0;
  }
  return uVar1;
}


