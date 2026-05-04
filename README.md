# fiducia

Bank trust / personal-fiduciary accounting subledger written in IBM Enterprise
PL/I (LE-conformant, OS/390 & z/OS).  `fiducia` keeps the principal-vs-income
split, posts cash and security activity, accrues management fees, tracks tax
lots, generates Reg.9 statements and books the fiduciary GL hand-off journal.

## Modules

| Module        | Purpose                                                       |
| ------------- | ------------------------------------------------------------- |
| `FIDMAIN`     | Daily driver — reads transaction batch, dispatches by type    |
| `FIDPOST`     | Posts to account ledger (principal / income / cash bucket)    |
| `FIDFEES`     | Accrues and bills management fees (fee schedule + minimum)    |
| `FIDTAXLT`    | Tax-lot maintenance, FIFO/AVG cost basis, wash-sale flag      |
| `FIDFX`       | Multi-currency revaluation and FX trade settlement            |
| `FIDCORP`     | Corporate actions — cash div, stock div, splits, spin-offs    |
| `FIDSTMT`     | Period statement (combined principal+income with sub-totals)  |
| `FIDCASH`     | End-of-day cash sweep into money-market omnibus               |
| `FIDAUDIT`    | Audit-trail writer (VSAM KSDS, append-only)                   |
| `FIDVAL`      | Input validation (acct number, CUSIP MOD-10, date envelope)   |

## Build / run

```
//FIDDAILY  EXEC PGM=FIDMAIN
```

See `jcl/` for sample step definitions.  Programs assume DB2 v12 for the
positions table and VSAM KSDS for the audit journal.  All money fields are
PIC FIXED DEC(15,2); rates are FIXED DEC(11,7); unit quantities are
FIXED DEC(15,4).

## Conventions

* Account numbers — 12 chars, last digit MOD-10 check.
* Trade IDs — 16-char alphanumeric, ULID-style ascending.
* Dates — packed Julian YYYYDDD on the wire, ISO YYYY-MM-DD in reports.
* Day-count for fee accrual — Actual/365.

## Status

Internal release.  Not for redistribution.
