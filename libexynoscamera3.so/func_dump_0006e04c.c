/* Function: dump   @   0006e04c */
/* Signature: undefined __thiscall dump(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::dump() */

void __thiscall android::ExynosCameraPipe::dump(ExynosCameraPipe *this)

{
  __android_log_print(4,DAT_0006e0a0 + 0x6e06e,DAT_0006e0a4 + 0x6e070,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,&DAT_0006e098,0x421);
  (**(code **)(*(int *)this + 300))(this);
  if (*(int **)(this + 0x1a4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0006e090. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 0x1a4) + 0xd0))();
    return;
  }
  return;
}


