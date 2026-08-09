/* Function: polling   @   000561ac */
/* Signature: undefined __thiscall polling(ExynosCameraNode * this) */

/* android::ExynosCameraNode::polling() */

undefined4 __thiscall android::ExynosCameraNode::polling(ExynosCameraNode *this)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = m_polling(this);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_000561ec + 0x561d8,"[CAM_ID(%d)][%s]-ERR(%s):m_polling fail",
                        *(undefined4 *)(this + 0x214),this + 0x12,"polling");
    uVar2 = 0xffffffda;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


