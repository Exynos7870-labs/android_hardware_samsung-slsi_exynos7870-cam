/* Function: setExifInfo   @   00050e04 */
/* Signature: undefined __thiscall setExifInfo(ExynosCameraNodeJpegHAL * this, exif_attribute_t * param_1) */

/* android::ExynosCameraNodeJpegHAL::setExifInfo(exif_attribute_t*) */

undefined4 __thiscall
android::ExynosCameraNodeJpegHAL::setExifInfo
          (ExynosCameraNodeJpegHAL *this,exif_attribute_t *param_1)

{
  __aeabi_memcpy(*(undefined4 *)(DAT_00050e18 + 0x50e10),param_1,0x1f8);
  return 0;
}


