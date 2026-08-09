/* Function: putBuffer   @   0004eee4 */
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
    iVar1 = DAT_0004efa8 + 0x4ef14;
    iVar2 = DAT_0004efac + 0x4ef1e;
    pcVar3 = (char *)(DAT_0004efb0 + 0x4ef20);
  }
  else if (*(int *)(this + 8) == 0) {
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3d0;
    iVar1 = DAT_0004ef9c + 0x4ef34;
    iVar2 = DAT_0004efa0 + 0x4ef3e;
    pcVar3 = (char *)(DAT_0004efa4 + 0x4ef40);
  }
  else {
    iVar1 = m_qBuf(this,param_1,param_2);
    if (-1 < iVar1) {
      return 0;
    }
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3df;
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):qBuf fail";
    iVar1 = DAT_0004ef6c + 0x4ef54;
    iVar2 = DAT_0004ef70 + 0x4ef5c;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,this + 0x12,iVar1,uVar5);
  return 0xffffffea;
}


