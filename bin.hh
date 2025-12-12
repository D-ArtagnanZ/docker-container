// bin.hh
#pragma once

#include <string>

#include <odb/core.hxx>

namespace scheduler::lot_schedule::data {

#pragma db view table("T1MES.WIPMBINCCOND") query("BIN_TYPE = 'P'")
struct BinCond {
#pragma db column("PRODUCT_ID")
    std::string product_id;

#pragma db column("PRODUCT_VER")
    std::string product_ver;

#pragma db column("OPER")
    std::string oper;

#pragma db column("TEMPERATURE_VALUE")
    std::string temperature;

#pragma db column("CAST WHEN RETEST_BIN_YN = 'Y' THEN 1 ELSE 0 END")
    bool retest_bin;

#pragma db column("BIN_SEQ")
    std::string bin_seq;

#pragma db column("RETEST_NUMBER")
    std::string retest_num;

#pragma db column("TRIM(MACHINE)")
    std::string machine;
};

#pragma db view table("T1MES.WIPMBINCSTCK")
struct BinStock {
#pragma db column("PRODUCT_ID")
    std::string product_id;

#pragma db column("PRODUCT_VER")
    int product_ver;

#pragma db column("OPER")
    std::string oper;

#pragma db column("STOCKER_SEQ")
    std::string stock_seq;

#pragma db column("STOCKER_PROMPT")
    std::string stock_prompt;
};

}  // namespace scheduler::lot_schedule::data
