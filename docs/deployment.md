# Deployment Guide

The application reads deployment settings from `deployment.conf`.

Required values include:

- Application name
- Environment
- Deployment status
- Authentication mode
- Logging level
- Request timeout

Logging settings should be synchronized before rollout verification begins.

Production deployments should use `LOG_LEVEL=info`.
