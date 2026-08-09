/* Function: close   @   00055730 */
/* Signature: undefined __thiscall close(ExynosCameraNode * this) */

/* android::ExynosCameraNode::close() */

undefined4 __thiscall android::ExynosCameraNode::close(ExynosCameraNode *this)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  ExynosCameraNode *pEVar5;
  undefined4 uVar6;
  
  uVar1 = *(undefined4 *)(this + 0x21c);
  pEVar5 = this + 0x12;
  __android_log_print(3,DAT_0005581c + 0x5575c,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): close(fd:%d)",
                      *(undefined4 *)(this + 0x214),pEVar5,"close",0x11d,uVar1);
  if (*(int *)(this + 0x11d0) == 2) {
    uVar4 = *(undefined4 *)(this + 0x214);
    pcVar3 = (char *)(DAT_00055888 + 0x5577c);
    uVar6 = 0x121;
    uVar1 = 2;
    iVar2 = DAT_00055884 + 0x55784;
LAB_000557da:
    __android_log_print(6,iVar2,pcVar3,uVar4,pEVar5,"close",uVar6,uVar1);
    uVar1 = 0xffffffda;
  }
  else {
    if (*(int *)(this + 0x11d4) == 999) {
      List<unsigned_int>::clear((List<unsigned_int> *)(this + 0x11d8));
      __android_log_print(5,DAT_0005587c + 0x557ae,DAT_00055880 + 0x557b4,
                          *(undefined4 *)(this + 0x214),pEVar5,"close",0x127,uVar1);
    }
    else {
      iVar2 = exynos_v4l2_close(*(undefined4 *)(this + 0x21c));
      if (iVar2 != 0) {
        uVar4 = *(undefined4 *)(this + 0x214);
        pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):close fail";
        iVar2 = DAT_00055850 + 0x557d6;
        uVar6 = 0x12a;
        goto LAB_000557da;
      }
    }
    uVar1 = 0;
    *(undefined4 *)(this + 0x11d4) = 0;
    *(undefined4 *)(this + 0x220) = 0xffffffff;
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
    *(undefined4 *)(this + 0x11d0) = 2;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
  }
  return uVar1;
}


