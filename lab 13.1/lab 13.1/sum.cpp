#include <cmath>
#include "sum.h"
#include "dod.h"
#include "var.h"

using namespace nsDod;
using namespace nsVar;

void nsSum::sum() {
    n = 0;
    a = -1.0 / x;            
    s = a;           

    while (std::fabs(a) > e) {
        n++;
        dod();           
        s += a;
    }

    const double PI = 4.0 * std::atan(1.0);
    s += (-PI / 2.0);
}