// C++ linkage guard: Lua's C headers carry no `extern "C"`, so a C++ consumer
// (sol2) would emit *mangled* refs to `lua_*`/`luaL_*` that never match the
// unmangled C archive at link. This file is the single documented C++ entry
// point; it also shadows the system Lua 5.1 in `/usr/include`.
extern "C" {
#include "lua.h"
#include "lauxlib.h"
#include "lualib.h"
}
