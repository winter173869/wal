# wal

Append-only write-ahead log experiment with length-prefixed records, checksums, recovery scanning, and explicit fsync boundaries.

The interesting part of the project is failure behavior: partial tail records are ignored during recovery while checksum failures inside committed data are surfaced as corruption.
