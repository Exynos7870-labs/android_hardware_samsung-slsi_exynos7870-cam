/* Function: setExtControl   @   000560c4 */
/* Signature: undefined __stdcall setExtControl(v4l2_ext_controls * param_1) */

/* android::ExynosCameraNode::setExtControl(v4l2_ext_controls*) */

undefined4 android::ExynosCameraNode::setExtControl(v4l2_ext_controls *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = m_setExtControl(param_1);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_0005610c + 0x560f0,"[CAM_ID(%d)][%s]-ERR(%s):m_setExtControl fail",
                        *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"setExtControl");
    uVar2 = 0xffffffda;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


