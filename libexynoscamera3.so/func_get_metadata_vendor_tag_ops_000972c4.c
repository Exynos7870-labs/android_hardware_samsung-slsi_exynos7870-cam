/* Function: get_metadata_vendor_tag_ops   @   000972c4 */
/* Signature: undefined __thiscall get_metadata_vendor_tag_ops(ExynosCamera3 * this, camera3_device * param_1, vendor_tag_query_ops * param_2) */

/* android::ExynosCamera3::get_metadata_vendor_tag_ops(camera3_device const*, vendor_tag_query_ops*)
    */

void __thiscall
android::ExynosCamera3::get_metadata_vendor_tag_ops
          (ExynosCamera3 *this,camera3_device *param_1,vendor_tag_query_ops *param_2)

{
  __android_log_print(3,DAT_00097308 + 0x972da,"DEBUG(%s[%d])","get_metadata_vendor_tag_ops",0x716);
  if (param_2 == (vendor_tag_query_ops *)0x0) {
    __android_log_print(6,DAT_00097338 + 0x97300,"[CAM_ID(%d)][%s]-ERR(%s[%d]):ops is NULL",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"get_metadata_vendor_tag_ops",0x719
                       );
  }
  return;
}


