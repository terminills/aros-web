/* Chromium engines require floating-point printf conversions. The SDK's
 * size-oriented stdc.static formatter intentionally omits them. Compile the
 * matching AROS formatter with full conversions into each engine module;
 * do not change the SDK default or maintain a second formatting algorithm. */
/* The module-local variant: no stdc base, no per-task locale (C-locale
 * decimal point below), which the shared-library variant needs since the
 * runtime got per-thread locales. */
#define STDC_STATIC
#define FULL_SPECIFIERS
#include "__vcformat.c"

/* Match the SDK formatter's C-locale decimal point in this module. */
#include "__decimalpoint.c"
