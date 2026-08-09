/* Function: setControl   @   00055ef0 */
/* Signature: undefined __thiscall setControl(ExynosCameraNode * this, uint param_1, int param_2) */

/* android::ExynosCameraNode::setControl(unsigned int, int) */

undefined4 __thiscall
android::ExynosCameraNode::setControl(ExynosCameraNode *this,uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = m_setControl(this,param_1,param_2);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_00055f34 + 0x55f1c,"[CAM_ID(%d)][%s]-ERR(%s):m_setControl fail",
                        *(undefined4 *)(this + 0x214),this + 0x12,"setControl");
    uVar2 = 0xffffffda;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


