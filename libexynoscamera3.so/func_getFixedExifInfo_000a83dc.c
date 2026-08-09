/* Function: getFixedExifInfo   @   000a83dc */
/* Signature: undefined __thiscall getFixedExifInfo(ExynosCamera3Parameters * this, exif_attribute_t * param_1) */

/* android::ExynosCamera3Parameters::getFixedExifInfo(exif_attribute_t*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::getFixedExifInfo
          (ExynosCamera3Parameters *this,exif_attribute_t *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (exif_attribute_t *)0x0) {
    __android_log_print(6,DAT_000a8430 + 0xa8412,"[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer is NULL",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"getFixedExifInfo",0x1202);
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1,this + 0x80b4,0x1f8);
    uVar1 = 0;
  }
  return uVar1;
}


