/* Function: ~ExynosCameraPipeVRA   @   00071ba0 */
/* Signature: undefined __thiscall ~ExynosCameraPipeVRA(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::~ExynosCameraPipeVRA() */

void __thiscall android::ExynosCameraPipeVRA::~ExynosCameraPipeVRA(ExynosCameraPipeVRA *this)

{
  ~ExynosCameraPipeVRA(this);
  ExynosCameraPipe::~ExynosCameraPipe((ExynosCameraPipe *)(this + 0x18));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


