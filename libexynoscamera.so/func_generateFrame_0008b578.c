/* Function: generateFrame   @   0008b578 */
/* Signature: undefined __thiscall generateFrame(ExynosCamera * this, int param_1, ExynosCameraFrame * * param_2) */

/* android::ExynosCamera::generateFrame(int, android::ExynosCameraFrame**) */

int __thiscall
android::ExynosCamera::generateFrame(ExynosCamera *this,int param_1,ExynosCameraFrame **param_2)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x48));
  iVar5 = 0;
  *param_2 = (ExynosCameraFrame *)0x0;
  if (-1 < param_1) {
    iVar5 = m_searchFrameFromList(this,(List *)(this + 0x198),param_1,param_2);
    if (iVar5 < 0) {
      __android_log_print(6,DAT_0008b670 + 0x8b622,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):searchFrameFromList fail",
                          *(undefined4 *)(this + 0x68),this + 0x78,"generateFrame",0x630);
      iVar5 = -0x26;
      goto LAB_0008b648;
    }
    if (*param_2 != (ExynosCameraFrame *)0x0) goto LAB_0008b648;
  }
  pEVar1 = (ExynosCameraFrame *)(**(code **)(**(int **)(this + 0x30) + 0x28))();
  *param_2 = pEVar1;
  if (pEVar1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0008b668 + 0x8b642,DAT_0008b66c + 0x8b63c,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"generateFrame");
    iVar5 = -0x80000000;
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x108))
                      (*(int **)(this + 0x2c),*(undefined4 *)(this + 0x6c));
    uVar4 = 5;
    if (iVar2 != 0) {
      uVar4 = 0x11;
    }
    iVar2 = ExynosCameraFrame::getRequest(*param_2,uVar4);
    if (iVar2 == 1) {
      *(int *)(this + 0xaf0) = *(int *)(this + 0xaf0) + 1;
    }
    iVar2 = *(int *)(this + 0x19c);
    puVar3 = operator_new(0xc);
    pEVar1 = *param_2;
    puVar3[2] = iVar2;
    *puVar3 = pEVar1;
    puVar3[1] = *(undefined4 *)(iVar2 + 4);
    *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar3;
    *(undefined4 **)(iVar2 + 4) = puVar3;
  }
LAB_0008b648:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x48));
  return iVar5;
}


