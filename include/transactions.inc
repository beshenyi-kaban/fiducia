/* ------------------------------------------------------------------ */
/*  TRANSACTIONS.INC  -- canonical transaction record                  */
/*                                                                     */
/*  Each record is 256 bytes on the wire.  Trailing FILLER is reserved */
/*  for downstream system extensions and MUST be preserved verbatim.   */
/* ------------------------------------------------------------------ */

 DCL  1 TRX_REC                  BASED(TRX_PTR),
        2 TRX_ID                 CHAR(16),
        2 TRX_ACCT_NUM           CHAR(12),
        2 TRX_TYPE               CHAR(4),       /* see TRX_TYPE_* below */
        2 TRX_TRADE_DT           FIXED DEC(7),
        2 TRX_SETTLE_DT          FIXED DEC(7),
        2 TRX_CUSIP              CHAR(9),
        2 TRX_QTY                FIXED DEC(15,4),
        2 TRX_PRICE              FIXED DEC(15,6),
        2 TRX_GROSS_AMT          FIXED DEC(15,2),
        2 TRX_FEES               FIXED DEC(15,2),
        2 TRX_NET_AMT            FIXED DEC(15,2),
        2 TRX_CCY                CHAR(3),
        2 TRX_FX_RATE            FIXED DEC(11,7),
        2 TRX_PI_FLAG            CHAR(1),       /* P=principal I=income */
        2 TRX_LOT_METHOD         CHAR(1),       /* F=FIFO A=AvgCost     */
        2 TRX_SOURCE             CHAR(4),       /* upstream sys id      */
        2 TRX_REVERSAL_OF        CHAR(16),      /* original TRX_ID      */
        2 TRX_BATCH_NO           FIXED BIN(31),
        2 TRX_FILLER             CHAR(86);

 DCL  TRX_PTR                   POINTER;

 /* Transaction-type code points.  Internal-use additions go in the
    9xxx range to avoid collision with the SWIFT-derived 1xxx-3xxx.  */
 DCL  TRX_BUY                   CHAR(4) STATIC INIT('BUY ');
 DCL  TRX_SELL                  CHAR(4) STATIC INIT('SELL');
 DCL  TRX_DIV_CASH              CHAR(4) STATIC INIT('DVCA');
 DCL  TRX_DIV_STOCK             CHAR(4) STATIC INIT('DVST');
 DCL  TRX_INTEREST              CHAR(4) STATIC INIT('INTR');
 DCL  TRX_FEE_BILL              CHAR(4) STATIC INIT('FEE ');
 DCL  TRX_TRANSFER_IN           CHAR(4) STATIC INIT('XFRI');
 DCL  TRX_TRANSFER_OUT          CHAR(4) STATIC INIT('XFRO');
 DCL  TRX_DEPOSIT               CHAR(4) STATIC INIT('DEPO');
 DCL  TRX_DISTRIB               CHAR(4) STATIC INIT('DIST');
 DCL  TRX_FX_TRADE              CHAR(4) STATIC INIT('FXTR');
 DCL  TRX_REVERSAL              CHAR(4) STATIC INIT('REV ');
 DCL  TRX_SPLIT                 CHAR(4) STATIC INIT('SPLT');
 DCL  TRX_SPINOFF               CHAR(4) STATIC INIT('SPIN');

 /* Principal/Income flags - convention is that realised gains and
    losses are credited to PRINCIPAL whereas dividends, coupons and
    interest are credited to INCOME.  Management fees come out of the
    income side first, then principal if income is exhausted.        */
 DCL  PI_PRINCIPAL              CHAR(1) STATIC INIT('P');
 DCL  PI_INCOME                 CHAR(1) STATIC INIT('I');
