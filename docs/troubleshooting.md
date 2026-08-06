# Troubleshooting

## Configuration cannot be loaded

Confirm that `deployment.conf` exists in the project root.

If the file was copied from another environment, confirm the setting names still use uppercase keys.

## Invalid timeout

The timeout must be a positive integer.

If authentication checks fail during rollout, confirm that the selected mode matches the target environment.

## Unexpected debugging output

Confirm that the logging level is set to `info`.
