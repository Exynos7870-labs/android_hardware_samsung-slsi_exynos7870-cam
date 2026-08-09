/* Function: dump   @   0006e200 */
/* Signature: undefined __thiscall dump(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::dump() */

void __thiscall android::ExynosCameraPipe::dump(ExynosCameraPipe *this)

{
  __android_log_print(4,DAT_0006e254 + 0x6e222,DAT_0006e258 + 0x6e224,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,&DAT_0006e24c,0x421);
  (**(code **)(*(int *)this + 300))(this);
  if (*(int **)(this + 0x1a4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0006e244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 0x1a4) + 0xd0))();
    return;
  }
  return;
}


