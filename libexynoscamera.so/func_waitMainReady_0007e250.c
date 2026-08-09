/* Function: waitMainReady   @   0007e250 */
/* Signature: undefined __thiscall waitMainReady(ExynosCameraActivityFlash * this) */

/* android::ExynosCameraActivityFlash::waitMainReady() */

undefined4 __thiscall
android::ExynosCameraActivityFlash::waitMainReady(ExynosCameraActivityFlash *this)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(this + 0x60);
  if ((int)uVar1 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1e / uVar1;
  }
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  uVar5 = uVar3;
  __android_log_print(4,DAT_0007e2ec + 0x7e282,
                      "INFO(%s[%d]):waitTimeoutFpsValue(%d) , getFpsValue(%d)","waitMainReady",0x403
                      ,uVar3,uVar1);
  if (*(int *)(this + 0x84) < 9) {
    uVar4 = 0;
    do {
      if ((this[0x59] != (ExynosCameraActivityFlash)0x0) ||
         (this[0x5a] == (ExynosCameraActivityFlash)0x0)) goto LAB_0007e2e4;
      usleep(15000);
      uVar4 = uVar4 + 15000;
    } while ((uVar4 <= uVar3 * 5000000) && (*(int *)(this + 0x84) < 9));
    uVar2 = 1;
    if ((uVar3 * 5000000 < uVar4) && (*(int *)(this + 0x84) < 9)) {
      __android_log_print(5,DAT_0007e338 + 0x7e2d6,"DEBUG(%s)::waiting too much (%d msec)",
                          "waitMainReady",uVar4,uVar5,uVar1);
      *(undefined4 *)(this + 0x84) = 9;
      uVar2 = 0;
    }
  }
  else {
LAB_0007e2e4:
    uVar2 = 1;
  }
  return uVar2;
}


