/* Function: setThreadOneShotMode   @   0009a9e2 */
/* Signature: undefined __thiscall setThreadOneShotMode(ExynosCameraFrameFactory * this, uint param_1, bool param_2) */

/* android::ExynosCameraFrameFactory::setThreadOneShotMode(unsigned int, bool) */

void __thiscall
android::ExynosCameraFrameFactory::setThreadOneShotMode
          (ExynosCameraFrameFactory *this,uint param_1,bool param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0009aa1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108) + 0xec))
            (*(int **)(this + ((param_1 % 100) % 0x1a) * 4 + 0x108),param_2);
  return;
}


