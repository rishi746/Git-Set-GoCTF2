# Deployment Guide

The application reads deployment settings from `deployment.conf`.

Required values include:

- Application name
- Environment
- Deployment status
- Authentication mode
- Logging level
- Request timeout

Authentication settings should be reviewed with the release checklist before promotion.

Production deployments should use `LOG_LEVEL=info`.
