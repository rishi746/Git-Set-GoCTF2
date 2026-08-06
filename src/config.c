#include <stdio.h>
#include <string.h>

#include "config.h"

void config_set_defaults(AppConfig *config)
{
    if (config == NULL) {
        return;
    }

    strcpy(config->app_name, "InternalPortal");
    strcpy(config->environment, "production");
    strcpy(config->deployment_status, "production-ready");
    strcpy(config->log_level, "info");
    config->timeout = 30;
}

void config_print(const AppConfig *config)
{
    if (config == NULL) {
        return;
    }

    printf("Application: %s\n", config->app_name);
    printf("Environment: %s\n", config->environment);
    printf("Status: %s\n", config->deployment_status);
    printf("Log level: %s\n", config->log_level);
    printf("Timeout: %d seconds\n", config->timeout);
}
