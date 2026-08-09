/* Function: prepareBuffer   @   0004eb7c */
/* Signature: undefined __thiscall prepareBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraNode::prepareBuffer(android::ExynosCameraBuffer*) */

int __thiscall
android::ExynosCameraNode::prepareBuffer(ExynosCameraNode *this,ExynosCameraBuffer *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xb8))(this,param_1,(byte)this[0x2dc] - 1);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_0004ebb8 + 0x4ebaa,"ERR(%s[%d]):prepareBuffer fail",
                        DAT_0004ebbc + 0x4ebac,0x368);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


