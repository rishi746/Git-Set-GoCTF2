# Internal Portal Deployment Utility

A small command-line utility used to display and validate deployment settings for the Internal Portal service.

## Building

```bash
make
```

## Running

```bash
./portal-config
```

## Repository Investigation

During a rushed production release, several configuration changes were introduced into the project.

The repository was later cleaned up, temporary diagnostic values were removed, and unused development branches were deleted.

The current project appears normal, but investigators believe a validation token can still be recovered.

Analyze the repository and submit the token.

**Flag format:** `CTF{...}`
