# Troubleshooting

## Configuration cannot be loaded

Confirm that `deployment.conf` exists in the project root.

If the file was copied from another environment, confirm the setting names still use uppercase keys.

## Invalid timeout

The timeout must be a positive integer.

## Unexpected debugging output

Confirm that the logging level is set to `info`.

If debug output appears after a rollback, confirm the previous logging profile was not restored.
