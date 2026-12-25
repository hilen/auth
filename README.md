# Hilen auth

Use `auth` in a native client. It starts browser sign-in, receives the
callback, and saves the session through `secrets`. It can refresh the session,
sign out, or request account deletion. On macOS, `legacy_device_id` and
`read_legacy_session` can read an existing Rust desktop session file with its
original build key. Reading that file leaves its contents intact.

Use `auth_server` from `server/` for the desktop Google sign-in routes.
It exchanges codes and verifies Google profiles. Use `auth_postgres` from
`postgres/` for identities, pending sign-ins and sessions in an existing
`hilen-server` PostgreSQL database. The application owns the listener and
decides which users may act on its data.

Run the client tests in `tests/`. The integration tests in `postgres/tests/`
use a disposable PostgreSQL database and a local stand-in for Google.
