#include <string.h>
#include "tests.h"
#include "tests-common.h"

int verbose = 0;

int
main(int argc, char **argv)
{
    run_test(checked_math_builtins_test);
    run_test(checked_math_fallbacks_test);
    return 0;
}
