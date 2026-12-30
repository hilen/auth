# Hilen auth

Use `auth` in a native client. It starts browser sign-in, receives the
callback, and saves the session through `secrets`. It can refresh the session,
sign out, or request account deletion. On macOS, `legacy_device_id` and
`read_legacy_session` can read an existing Rust desktop session file with its
original build key. Reading that file leaves its contents intact.

For a preview, `auth.dev_login` calls `/auth/dev` on a plain HTTP loopback
server and saves the returned session in the store passed by the app.
Use a fixture backend and a separate store for test accounts.

Use `auth_server` from `server/` for the desktop Google sign-in routes.
Use `auth_google` from `google/` to exchange codes and verify Google profiles
in your own routes. Use `auth_sqlite` from `sqlite/` to store identities,
pending sign-ins, and sessions in SQLite. Use `auth_postgres` from
`postgres/` for identities, pending sign-ins and sessions in an existing
`hilen-server` PostgreSQL database. The application owns the listener and
decides which users may act on its data.
Server routes use the HTTP methods in `web.Method`.

Run the client tests in `tests/`. The integration tests in `postgres/tests/`
use a disposable PostgreSQL database and a local stand-in for Google.

## Source builds

Keep the library checkouts listed in [.far.toml](.far.toml) beside this repo. The client imports [crypto](https://github.com/hilen/crypto), [web](https://github.com/hilen/web) and [secrets](https://github.com/hilen/secrets).
