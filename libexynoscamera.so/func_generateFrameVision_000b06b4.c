/* Function: generateFrameVision   @   000b06b4 */
/* Signature: undefined __thiscall generateFrameVision(ExynosCamera * this, int param_1, ExynosCameraFrame * * param_2) */

/* android::ExynosCamera::generateFrameVision(int, android::ExynosCameraFrame**) */

int __thiscall
android::ExynosCamera::generateFrameVision
          (ExynosCamera *this,int param_1,ExynosCameraFrame **param_2)

{
  ExynosCameraFrame *pEVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x48));
  iVar3 = 0;
  *param_2 = (ExynosCameraFrame *)0x0;
  if (-1 < param_1) {
    iVar3 = m_searchFrameFromList(this,(List *)(this + 0x198),param_1,param_2);
    if (iVar3 < 0) {
      __android_log_print(6,DAT_000b0784 + 0xb0730,DAT_000b0788 + 0xb0732,
                          *(undefined4 *)(this + 0x68),this + 0x78,"generateFrameVision",0x10f9);
      iVar3 = -0x26;
      goto LAB_000b075a;
    }
    if (*param_2 != (ExynosCameraFrame *)0x0) goto LAB_000b075a;
  }
  pEVar1 = (ExynosCameraFrame *)(**(code **)(**(int **)(this + 0x60) + 0x28))();
  *param_2 = pEVar1;
  if (pEVar1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000b077c + 0xb0754,DAT_000b0780 + 0xb074e,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"generateFrameVision");
    iVar3 = -0x80000000;
  }
  else {
    iVar4 = *(int *)(this + 0x19c);
    piVar2 = operator_new(0xc);
    *piVar2 = (int)pEVar1;
    piVar2[2] = iVar4;
    piVar2[1] = *(int *)(iVar4 + 4);
    *(int **)(*(int *)(iVar4 + 4) + 8) = piVar2;
    *(int **)(iVar4 + 4) = piVar2;
  }
LAB_000b075a:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x48));
  return iVar3;
}


