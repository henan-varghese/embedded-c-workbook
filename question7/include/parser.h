#ifndef PARSER_H
#define PARSER_H

typedef struct
{
    int year;
    int month;
    int day;
    int hour;
    int minute;
    int second;

} DateTime;

void parseTimeString(const char *input, DateTime *dt);

#endif
