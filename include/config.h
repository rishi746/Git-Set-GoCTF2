#ifndef CONFIG_H
#define CONFIG_H

typedef struct {
    char app_name[64];
    char environment[32];
    char deployment_status[64];
    char log_level[16];
    int timeout;
} AppConfig;

void config_set_defaults(AppConfig *config);
void config_print(const AppConfig *config);

#endif
