#include <cstdlib>
#include <cstring>

#include "fpxlib.h"

int main()
{
  const char *expected = std::getenv("FPX_EXPECTED_VERSION");
  const char *version = FPX_GetLibraryVersion();
  return !expected || !version || std::strcmp(version, expected) != 0;
}
