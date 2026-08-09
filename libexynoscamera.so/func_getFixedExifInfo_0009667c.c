/* Function: getFixedExifInfo   @   0009667c */
/* Signature: undefined __thiscall getFixedExifInfo(ExynosCamera1Parameters * this, exif_attribute_t * param_1) */

/* android::ExynosCamera1Parameters::getFixedExifInfo(exif_attribute_t*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getFixedExifInfo
          (ExynosCamera1Parameters *this,exif_attribute_t *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (exif_attribute_t *)0x0) {
    __android_log_print(6,DAT_000966d4 + 0x966b4,"[CAM_ID(%d)][%s]-ERR(%s[%d]): buffer is NULL",
                        *(undefined4 *)(this + 0x88),this + 0x90,"getFixedExifInfo",0xffa);
    uVar1 = 0xffffffea;
  }
  else {
    __aeabi_memcpy(param_1,this + 0x813c,0x1f8);
    uVar1 = 0;
  }
  return uVar1;
}


