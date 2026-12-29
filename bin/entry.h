#ifndef PL_ENTRY_H_ABA56517
#define PL_ENTRY_H_ABA56517

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "parsec-2026-f468ee99"
#define PL_VER "2026.11.23"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
