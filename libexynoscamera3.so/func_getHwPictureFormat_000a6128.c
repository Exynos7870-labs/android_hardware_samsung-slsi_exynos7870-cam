/* Function: getHwPictureFormat   @   000a6128 */
/* Signature: undefined __thiscall getHwPictureFormat(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getHwPictureFormat() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getHwPictureFormat(ExynosCamera3Parameters *this)

{
  __android_log_print(6,DAT_000a6168 + 0xa614c,
                      "[CAM_ID(%d)][%s]-INFO(%s):m_cameraInfo.pictureFormat(%d)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"getHwPictureFormat",
                      *(undefined4 *)(this + 0x7f2c));
  return *(undefined4 *)(this + 0x7f2c);
}


