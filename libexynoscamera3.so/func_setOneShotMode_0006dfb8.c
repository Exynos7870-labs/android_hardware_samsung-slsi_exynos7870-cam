/* Function: setOneShotMode   @   0006dfb8 */
/* Signature: undefined __thiscall setOneShotMode(ExynosCameraPipe * this, bool param_1) */

/* android::ExynosCameraPipe::setOneShotMode(bool) */

void __thiscall android::ExynosCameraPipe::setOneShotMode(ExynosCameraPipe *this,bool param_1)

{
  char *pcVar1;
  
  pcVar1 = "Disable";
  if (param_1) {
    pcVar1 = "Enable";
  }
  __android_log_print(4,DAT_0006e014 + 0x6dfea,"[CAM_ID(%d)][%s]-INFO(%s[%d]):%s %s OneShot mode",
                      *(undefined4 *)(this + 0xfc0),this + 0x1ac,"setOneShotMode",0x413,this + 0x1ac
                      ,pcVar1);
  this[0xfd4] = (ExynosCameraPipe)param_1;
  return;
}


