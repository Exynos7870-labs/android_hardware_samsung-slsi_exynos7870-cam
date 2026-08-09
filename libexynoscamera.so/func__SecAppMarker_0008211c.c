/* Function: ~SecAppMarker   @   0008211c */
/* Signature: undefined __thiscall ~SecAppMarker(SecAppMarker * this) */

/* SecAppMarker::~SecAppMarker() */

SecAppMarker * __thiscall SecAppMarker::~SecAppMarker(SecAppMarker *this)

{
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
    *(undefined4 *)(this + 0x1c) = 0;
  }
  __android_log_print(3,0,"%s Closed\n","~SecAppMarker");
  return this;
}


