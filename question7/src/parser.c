#include <stdio.h>
#include "parser.h"

void parseTimeString(const char *input, DateTime *dt)
{
    sscanf(input,
           "+QLTS: \"%d/%d/%d,%d:%d:%d",
           &dt->year,
           &dt->month,
           &dt->day,
           &dt->hour,
           &dt->minute,
           &dt->second);
}
