/* Function: ~ExynosCameraPipeVRA   @   00071a38 */
/* Signature: undefined __thiscall ~ExynosCameraPipeVRA(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::~ExynosCameraPipeVRA() */

void __thiscall android::ExynosCameraPipeVRA::~ExynosCameraPipeVRA(ExynosCameraPipeVRA *this)

{
  ~ExynosCameraPipeVRA(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x18));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


