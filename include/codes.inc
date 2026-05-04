/* ------------------------------------------------------------------ */
/*  CODES.INC  --  return codes & error severities used across FIDxxx  */
/* ------------------------------------------------------------------ */

 DCL  RC_OK                     FIXED BIN(15) STATIC INIT(0);
 DCL  RC_WARN                   FIXED BIN(15) STATIC INIT(4);
 DCL  RC_ERR                    FIXED BIN(15) STATIC INIT(8);
 DCL  RC_FATAL                  FIXED BIN(15) STATIC INIT(16);

 /* Error sub-codes.  Sub-code is logged but does not change RC.       */
 DCL  E_BAD_ACCT                FIXED BIN(15) STATIC INIT(1001);
 DCL  E_BAD_CUSIP               FIXED BIN(15) STATIC INIT(1002);
 DCL  E_BAD_DATE                FIXED BIN(15) STATIC INIT(1003);
 DCL  E_BAD_AMT                 FIXED BIN(15) STATIC INIT(1004);
 DCL  E_DUP_TRX                 FIXED BIN(15) STATIC INIT(1010);
 DCL  E_NSF_CASH                FIXED BIN(15) STATIC INIT(1020);
 DCL  E_NSF_INCOME              FIXED BIN(15) STATIC INIT(1021);
 DCL  E_NO_LOT                  FIXED BIN(15) STATIC INIT(1030);
 DCL  E_LOT_QTY                 FIXED BIN(15) STATIC INIT(1031);
 DCL  E_FX_NO_RATE              FIXED BIN(15) STATIC INIT(1040);
 DCL  E_CLOSED_ACCT             FIXED BIN(15) STATIC INIT(1050);
 DCL  E_NO_DISCRETION           FIXED BIN(15) STATIC INIT(1051);
