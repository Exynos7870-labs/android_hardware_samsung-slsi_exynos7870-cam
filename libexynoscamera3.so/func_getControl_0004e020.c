/* Function: getControl   @   0004e020 */
/* Signature: undefined __thiscall getControl(ExynosCameraNode * this, uint param_1, int * param_2) */

/* android::ExynosCameraNode::getControl(unsigned int, int*) */

undefined4 __thiscall
android::ExynosCameraNode::getControl(ExynosCameraNode *this,uint param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = m_getControl(this,param_1,param_2);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_0004e064 + 0x4e04c,"[CAM_ID(%d)][%s]-ERR(%s):m_getControl fail",
                        *(undefined4 *)(this + 0x214),this + 0x12,"getControl");
    uVar2 = 0xffffffda;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


