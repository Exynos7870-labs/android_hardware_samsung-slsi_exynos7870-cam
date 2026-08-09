/* Function: getBuffer   @   0004f1ec */
/* Signature: undefined __thiscall getBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int * param_2) */

/* android::ExynosCameraNode::getBuffer(android::ExynosCameraBuffer*, int*) */

undefined4 __thiscall
android::ExynosCameraNode::getBuffer
          (ExynosCameraNode *this,ExynosCameraBuffer *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x11d0) == 5) {
    if (*(int *)(this + 8) != 0) {
      uVar1 = m_dqBuf(this,param_1,param_2);
      return uVar1;
    }
    __android_log_print(6,DAT_0004f270 + 0x4f252,DAT_0004f274 + 0x4f250,
                        *(undefined4 *)(this + 0x214),this + 0x12,"getBuffer",0x3f1);
    uVar1 = 0xffffffea;
  }
  else {
    __android_log_print(6,DAT_0004f268 + 0x4f22c,DAT_0004f26c + 0x4f228,
                        *(undefined4 *)(this + 0x214),this + 0x12,"getBuffer",0x3ec,
                        *(int *)(this + 0x11d0));
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


