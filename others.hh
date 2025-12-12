// others.hh
#pragma once

#include <string>

#include <boost/date_time/posix_time/posix_time.hpp>
#include <odb/core.hxx>

namespace scheduler::lot_schedule::data {

// clang-format off
#pragma db view \
  table("T1MES.MCTMDATAMAST") \
query("TABLE_NAME = 'AUTO_PROD_PDID'")
// clang-format on
struct AutoPDIDInfo {
#pragma db column("KEY_1")
    std::string PDID;
};

#pragma db view table("T1MES.WIPMFHGDDFNT")
struct PDIDInfo {
#pragma db column("FINISH_GOOD_ID")
    std::string product_id;

#pragma db column("FINISH_GOOD_VER")
    int product_ver;

#pragma db column("FINISH_GOOD_GRP_8")
    std::string ball_count;

#pragma db column("FINISH_GOOD_GRP_7")
    std::string pack_size;

#pragma db column("FINISH_GOOD_MODEL")
    std::string product_model;
};

// clang-format off
#pragma db view \
  table("T1MES.WIPMLOTTHIST") \
query("TRX_CODE IN ('START', 'FINISH') AND TO_CHAR(SYSDATE - 30, 'YYYYMMDDHH24MISS') AND (?) ORDER BY LOT_ID, LOT_SEQ ASC")
// clang-format on
struct LotProcInfo {
#pragma db column("LOT_ID")
    std::string lot_id;

#pragma db column("TRX_CODE")
    std::string code;

#pragma db column(TO_TIMESTAMP(TRX_TIME, 'YYYYMMDDHH24MISS')) type("TIMESTAMP")
    boost::posix_time::ptime datetime;

#pragma db column("PRODUCT_ID")
    std::string product_id;

#pragma db column("PRODUCT_VER")
    int product_ver;

#pragma db column("OPER")
    std::string oper;
};

}  // namespace scheduler::lot_schedule::data
