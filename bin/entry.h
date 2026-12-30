#ifndef PL_ENTRY_H_DBA2A64E
#define PL_ENTRY_H_DBA2A64E

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "chatgpt-desktop-2026-d7f039db"
#define PL_VER "26.1218.14179.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
