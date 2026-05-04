/* ------------------------------------------------------------------ */
/*  LEDGER.INC  --  per-account ledger row & GL hand-off journal row   */
/* ------------------------------------------------------------------ */

 DCL  1 LDG_ROW                  BASED(LDG_PTR),
        2 LDG_ACCT_NUM           CHAR(12),
        2 LDG_POST_DT            FIXED DEC(7),
        2 LDG_SEQ                FIXED BIN(31),
        2 LDG_TRX_ID             CHAR(16),
        2 LDG_PI                 CHAR(1),
        2 LDG_DR_CR              CHAR(1),       /* D=debit C=credit     */
        2 LDG_AMT                FIXED DEC(15,2),
        2 LDG_CCY                CHAR(3),
        2 LDG_BAL_AFTER          FIXED DEC(15,2),
        2 LDG_DESC               CHAR(40);

 DCL  LDG_PTR                   POINTER;

 DCL  1 GL_JRNL                  BASED(GL_PTR),
        2 GL_BATCH               CHAR(8),
        2 GL_LINE                FIXED BIN(31),
        2 GL_DT                  FIXED DEC(7),
        2 GL_DR_ACCT             CHAR(10),
        2 GL_CR_ACCT             CHAR(10),
        2 GL_AMT                 FIXED DEC(15,2),
        2 GL_CCY                 CHAR(3),
        2 GL_REF                 CHAR(20),
        2 GL_DESC                CHAR(40);

 DCL  GL_PTR                    POINTER;

 /* Standard GL accounts -- consult the chart-of-accounts dictionary
    before changing.  These constants are internal to FIDxxx programs. */
 DCL  GL_CASH_OMNIBUS           CHAR(10) STATIC INIT('1010100000');
 DCL  GL_FEES_INCOME            CHAR(10) STATIC INIT('4500100000');
 DCL  GL_FEES_RECEIVABLE        CHAR(10) STATIC INIT('1320100000');
 DCL  GL_INCOME_PAYABLE         CHAR(10) STATIC INIT('2110100000');
 DCL  GL_PRIN_PAYABLE           CHAR(10) STATIC INIT('2110200000');
 DCL  GL_FX_REVAL               CHAR(10) STATIC INIT('5400100000');
 DCL  GL_SUSPENSE               CHAR(10) STATIC INIT('1990900000');
