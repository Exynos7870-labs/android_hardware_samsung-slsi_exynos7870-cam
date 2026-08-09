/* Function: t_func3ABefore   @   0007c6d0 */
/* Signature: undefined __thiscall t_func3ABefore(ExynosCameraActivitySpecialCapture * this, void * param_1) */

/* android::ExynosCameraActivitySpecialCapture::t_func3ABefore(void*) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::t_func3ABefore
          (ExynosCameraActivitySpecialCapture *this,void *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar2 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar2 = *(int *)((int)param_1 + iVar2 * 4 + 0x48);
  if (iVar2 == 0) {
    return 1;
  }
  if (*(int *)(this + 0x18) == 1) {
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(iVar2 + 0x29a0);
    *(undefined4 *)(iVar2 + 0x21c) = 100;
    iVar1 = DAT_0007c8d0;
    switch(*(undefined4 *)(this + 0x1c)) {
    case 1:
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(iVar2 + 0x214);
      pcVar3 = (char *)(iVar1 + 0x7c720);
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(iVar2 + 0x280);
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(iVar2 + 0x218);
      uVar4 = *(undefined4 *)(iVar2 + 0x284);
      *(undefined4 *)(this + 0x1c) = 2;
      iVar2 = DAT_0007c8cc;
      *(undefined4 *)(this + 0x44) = uVar4;
      uVar4 = 0xac;
      iVar2 = iVar2 + 0x7c73e;
      break;
    case 2:
      *(undefined4 *)(iVar2 + 0x218) = 1;
      *(undefined4 *)(iVar2 + 0x280) = 3;
      *(undefined4 *)(iVar2 + 0x284) = 0x13;
      iVar1 = DAT_0007c8c8;
      iVar2 = DAT_0007c8c4;
      *(undefined4 *)(this + 0x1c) = 4;
      uVar4 = 0xbd;
      iVar2 = iVar2 + 0x7c75c;
      pcVar3 = (char *)(iVar1 + 0x7c75e);
      break;
    default:
      this[0x60] = (ExynosCameraActivitySpecialCapture)0x0;
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(this + 0x1c) = 0;
      return 1;
    case 4:
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(iVar2 + 0x218) = 1;
      *(undefined4 *)(iVar2 + 0x280) = 3;
      *(undefined4 *)(iVar2 + 0x284) = 0x13;
      iVar1 = DAT_0007c8c0;
      iVar2 = DAT_0007c8bc;
      *(undefined4 *)(this + 0x1c) = 5;
      uVar4 = 0xc5;
      iVar2 = iVar2 + 0x7c78c;
      pcVar3 = (char *)(iVar1 + 0x7c78e);
      break;
    case 5:
      *(undefined4 *)(iVar2 + 0x218) = 1;
      *(undefined4 *)(iVar2 + 0x280) = 3;
      *(undefined4 *)(iVar2 + 0x284) = 0x13;
      iVar2 = DAT_0007c890;
      pcVar3 = "DEBUG(%s[%d]):SCAPTURE_STEP_PLUS_SET";
      *(undefined4 *)(this + 0x1c) = 6;
      iVar2 = iVar2 + 0x7c7aa;
      uVar4 = 0xcc;
      break;
    case 6:
      *(undefined4 *)(iVar2 + 0x280) = 3;
      *(undefined4 *)(iVar2 + 0x284) = 0x13;
      pcVar3 = "DEBUG(%s[%d]):SCAPTURE_STEP_RESTORE";
      *(undefined4 *)(iVar2 + 0x218) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(iVar2 + 0x214) = *(undefined4 *)(this + 0x40);
      iVar2 = DAT_0007c868;
      *(undefined4 *)(this + 0x1c) = 7;
      uVar4 = 0xd4;
      iVar2 = iVar2 + 0x7c816;
      break;
    case 7:
      pcVar3 = "DEBUG(%s[%d]):SCAPTURE_STEP_WAIT_CAPTURE_DELAY";
      *(undefined4 *)(iVar2 + 0x284) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(iVar2 + 0x280) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(iVar2 + 0x218) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(iVar2 + 0x214) = *(undefined4 *)(this + 0x40);
      iVar2 = DAT_0007c824;
      *(undefined4 *)(this + 0x1c) = 8;
      uVar4 = 0xdc;
      iVar2 = iVar2 + 0x7c7d4;
      break;
    case 8:
      *(undefined4 *)(this + 0x1c) = 8;
      *(undefined4 *)(iVar2 + 0x284) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(iVar2 + 0x280) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(iVar2 + 0x218) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(iVar2 + 0x214) = *(undefined4 *)(this + 0x40);
      return 1;
    }
    __android_log_print(3,iVar2,pcVar3,"t_func3ABefore",uVar4);
    return 1;
  }
  return 1;
}


