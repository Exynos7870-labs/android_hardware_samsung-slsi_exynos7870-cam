/* Function: putBuffer   @   00056e9c */
/* Signature: undefined __thiscall putBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNode::putBuffer(android::ExynosCameraBuffer*, int) */

undefined4 __thiscall
android::ExynosCameraNode::putBuffer(ExynosCameraNode *this,ExynosCameraBuffer *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (ExynosCameraBuffer *)0x0) {
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3cb;
    iVar1 = DAT_00056f60 + 0x56ecc;
    iVar2 = DAT_00056f64 + 0x56ed6;
    pcVar3 = (char *)(DAT_00056f68 + 0x56ed8);
  }
  else if (*(int *)(this + 8) == 0) {
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3d0;
    iVar1 = DAT_00056f54 + 0x56eec;
    iVar2 = DAT_00056f58 + 0x56ef6;
    pcVar3 = (char *)(DAT_00056f5c + 0x56ef8);
  }
  else {
    iVar1 = m_qBuf(this,param_1,param_2);
    if (-1 < iVar1) {
      return 0;
    }
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3df;
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):qBuf fail";
    iVar1 = DAT_00056f24 + 0x56f0c;
    iVar2 = DAT_00056f28 + 0x56f14;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,this + 0x12,iVar1,uVar5);
  return 0xffffffea;
}


