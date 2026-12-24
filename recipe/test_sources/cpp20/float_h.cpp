// <cfloat> must still provide the full set of macros after <cmath>,
// which pulls in a partial <float.h> with the macOS 27 SDK.
#include <cmath>
#include <cfloat>
#include <float.h>

int main() {
    return (DBL_MAX > 1e308 && FLT_EPSILON > 0.0f && DBL_DIG > 0) ? 0 : 1;
}
