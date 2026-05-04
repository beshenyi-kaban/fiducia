/* ------------------------------------------------------------------ */
/*  ACCOUNTS.INC  --  fiduciary account master record                  */
/*                                                                     */
/*  Mirrors DB2 table FID.ACCT_MASTER.  Maintained by the trust ops    */
/*  group; do not change field widths without coordinating with the    */
/*  COBOL feeds in the upstream demand-deposit system.                 */
/* ------------------------------------------------------------------ */

 DCL  1 ACCT_REC                 BASED(ACCT_PTR),
        2 ACCT_NUM               CHAR(12),
        2 ACCT_SHORT_NAME        CHAR(30) VAR,
        2 ACCT_TYPE              CHAR(2),       /* RV revocable, IR irrev,
                                                    AG agency, ES estate    */
        2 ACCT_STATUS            CHAR(1),       /* O=open C=closed H=hold   */
        2 ACCT_OPEN_DT           FIXED DEC(7),  /* YYYYDDD                  */
        2 ACCT_CLOSE_DT          FIXED DEC(7),
        2 ACCT_BASE_CCY          CHAR(3),
        2 ACCT_TAX_ID            CHAR(11),      /* SSN or EIN with hyphens  */
        2 ACCT_FEE_SCHED         CHAR(8),
        2 ACCT_OFFICER           CHAR(8),
        2 ACCT_SITUS             CHAR(2),       /* US state of situs        */
        2 ACCT_REG9_FLAG         CHAR(1),       /* Y if Reg.9 review due    */
        2 ACCT_LAST_REG9_DT      FIXED DEC(7),
        2 ACCT_DISCRETION        CHAR(1),       /* F=full N=non D=directed  */
        2 ACCT_PRIN_BAL          FIXED DEC(15,2),
        2 ACCT_INC_BAL           FIXED DEC(15,2),
        2 ACCT_FEE_ACCRUED       FIXED DEC(15,2),
        2 ACCT_LAST_ACCR_DT      FIXED DEC(7),
        2 ACCT_HIGH_BAL_YTD      FIXED DEC(15,2),
        2 ACCT_RESERVED          CHAR(16);

 DCL  ACCT_PTR                  POINTER;

 /* Account-type code constants.  Keep in sync with FIDVAL.            */
 DCL  ACCT_TYPE_REVOCABLE       CHAR(2) STATIC INIT('RV');
 DCL  ACCT_TYPE_IRREVOCABLE     CHAR(2) STATIC INIT('IR');
 DCL  ACCT_TYPE_AGENCY          CHAR(2) STATIC INIT('AG');
 DCL  ACCT_TYPE_ESTATE          CHAR(2) STATIC INIT('ES');

 /* Discretion codes.  'D' = directed trustee (no investment auth).    */
 DCL  DISC_FULL                 CHAR(1) STATIC INIT('F');
 DCL  DISC_NON                  CHAR(1) STATIC INIT('N');
 DCL  DISC_DIRECTED             CHAR(1) STATIC INIT('D');
