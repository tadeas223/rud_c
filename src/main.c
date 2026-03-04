#include <stdio.h>

#include "rud/error_handling/option.h"

rud_option_template(int, int, static)
rud_option_template(charp, char*, static)

#include "rud/error_handling/result.h"

rud_result_template(ii, int, int, static)

int main(int argc, char *argv[]) {
    return 0;
}
