#define using_rud

#include "rud/types.h"

#define type int
#define prefix int
#include "rud/error_handling/option.h"

int main(int argc, char *argv[]) {
  option(int) opt = option_make_some(int)(10);

  int a = option_unwrap(int)(&opt);

  return 0;
}
