#include <cstdio>
#include <cstdlib>
#include <cstring>

#include "fpxlib.h"

int main()
{
  const char *expected = std::getenv("FPX_EXPECTED_VERSION");
  const char *version = FPX_GetLibraryVersion();
  if (!expected) {
    std::fprintf(stderr, "FPX_EXPECTED_VERSION is not set\n");
    return 1;
  }
  if (!version || std::strcmp(version, expected) != 0) {
    std::fprintf(stderr, "Expected version '%s', got '%s'\n",
      expected, version ? version : "(null)");
    return 1;
  }
  return 0;
}
