/* Function: m_printBufferQ   @   0005758c */
/* Signature: undefined __thiscall m_printBufferQ(ExynosCameraNode * this) */

/* android::ExynosCameraNode::m_printBufferQ() */

void __thiscall android::ExynosCameraNode::m_printBufferQ(ExynosCameraNode *this)

{
  bool bVar1;
  ExynosCameraBuffer *pEVar2;
  int iVar3;
  int iVar4;
  
  pEVar2 = (ExynosCameraBuffer *)(this + 0x350);
  bVar1 = true;
  iVar3 = 0;
  iVar4 = DAT_0005760c + 0x575b0;
  do {
    if (*(int *)pEVar2 != -1) {
      __android_log_print(3,iVar4,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): index(%d) buf.index(%d)",
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_printBufferQ",0x6da,iVar3,
                          *(int *)pEVar2);
      displayExynosBuffer(pEVar2);
      bVar1 = false;
    }
    iVar3 = iVar3 + 1;
    pEVar2 = pEVar2 + 0x74;
  } while (iVar3 != 0x20);
  if (bVar1) {
    __android_log_print(3,DAT_00057648 + 0x575f0,"[CAM_ID(%d)][%s]-DEBUG(%s):no items",
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_printBufferQ");
  }
  return;
}


