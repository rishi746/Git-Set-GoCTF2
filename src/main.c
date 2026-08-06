#include <stdio.h>

#include "config.h"

int main(void)
{
    AppConfig config;

    config_set_defaults(&config);

    puts("Internal Portal Deployment Utility");
    puts("----------------------------------");
    config_print(&config);

    return 0;
}
