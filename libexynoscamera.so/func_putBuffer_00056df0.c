/* Function: putBuffer   @   00056df0 */
/* Signature: undefined __thiscall putBuffer(ExynosCameraNode * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraNode::putBuffer(android::ExynosCameraBuffer*) */

undefined4 __thiscall
android::ExynosCameraNode::putBuffer(ExynosCameraNode *this,ExynosCameraBuffer *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == (ExynosCameraBuffer *)0x0) {
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3bb;
    iVar1 = DAT_00056e90 + 0x56e26;
    iVar2 = DAT_00056e94 + 0x56e30;
    pcVar3 = (char *)(DAT_00056e98 + 0x56e32);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0xc0))(this,param_1,(byte)this[0x2dc] - 1);
    if (-1 < iVar1) {
      return 0;
    }
    uVar4 = *(undefined4 *)(this + 0x214);
    uVar5 = 0x3c1;
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):putBuffer fail";
    iVar1 = DAT_00056e5c + 0x56e46;
    iVar2 = DAT_00056e60 + 0x56e4e;
  }
  __android_log_print(6,iVar2,pcVar3,uVar4,this + 0x12,iVar1,uVar5);
  return 0xffffffea;
}


