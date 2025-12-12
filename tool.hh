// tool.hh
#pragma once

#include <string>

#include <odb/core.hxx>

namespace scheduler::lot_schedule::data {

#pragma db view table("T1MES.ETCMTOOLDFNT")
struct ToolInfo {
#pragma db column("TOOL_ID")
    std::string tool_id;

#pragma db column("TOOL_TYPE")
    std::string type;

#pragma db column("EQUIP_ID")
    std::string equip_id;
};

// clang-format off
#pragma db view query( \
    "SELECT FACTORY, TOOL_TYPE, PROMPT_COL, TRIM(VALUE_COL) AS VAL " \
    "FROM T1MES.ETCMTOOLTYPE " \
    "UNPIVOT ( " \
    "  (PROMPT_COL, VALUE_COL) " \
    "  FOR COL_IDX IN ( " \
    "    (PROMPT_1, CREATE_VALUE_1) AS 1, " \
    "    (PROMPT_2, CREATE_VALUE_2) AS 2, " \
    "    (PROMPT_3, CREATE_VALUE_3) AS 3, " \
    "    (PROMPT_4, CREATE_VALUE_4) AS 4, " \
    "    (PROMPT_5, CREATE_VALUE_5) AS 5, " \
    "    (PROMPT_6, CREATE_VALUE_6) AS 6, " \
    "    (PROMPT_7, CREATE_VALUE_7) AS 7, " \
    "    (PROMPT_8, CREATE_VALUE_8) AS 8, " \
    "    (PROMPT_9, CREATE_VALUE_9) AS 9, " \
    "    (PROMPT_10, CREATE_VALUE_10) AS 10, " \
    "    (PROMPT_11, CREATE_VALUE_11) AS 11, " \
    "    (PROMPT_12, CREATE_VALUE_12) AS 12, " \
    "    (PROMPT_13, CREATE_VALUE_13) AS 13, " \
    "    (PROMPT_14, CREATE_VALUE_14) AS 14, " \
    "    (PROMPT_15, CREATE_VALUE_15) AS 15, " \
    "    (PROMPT_16, CREATE_VALUE_16) AS 16, " \
    "    (PROMPT_17, CREATE_VALUE_17) AS 17, " \
    "    (PROMPT_18, CREATE_VALUE_18) AS 18, " \
    "    (PROMPT_19, CREATE_VALUE_19) AS 19, " \
    "    (PROMPT_20, CREATE_VALUE_20) AS 20, " \
    "    (PROMPT_21, CREATE_VALUE_21) AS 21, " \
    "    (PROMPT_22, CREATE_VALUE_22) AS 22, " \
    "    (PROMPT_23, CREATE_VALUE_23) AS 23, " \
    "    (PROMPT_24, CREATE_VALUE_24) AS 24, " \
    "    (PROMPT_25, CREATE_VALUE_25) AS 25, " \
    "    (PROMPT_26, CREATE_VALUE_26) AS 26, " \
    "    (PROMPT_27, CREATE_VALUE_27) AS 27, " \
    "    (PROMPT_28, CREATE_VALUE_28) AS 28, " \
    "    (PROMPT_29, CREATE_VALUE_29) AS 29, " \
    "    (PROMPT_30, CREATE_VALUE_30) AS 30 " \
    "  ) " \
    ") " \
    "WHERE PROMPT_COL IS NOT NULL AND PROMPT_COL <> ' ' AND DELETE_YN <> 'Y'")
// clang-format on
struct ToolTypeAttr {
#pragma db column("TOOL_TYPE")
    std::string tool_type;

#pragma db column("PROMPT_COL")
    std::string key;

#pragma db column("VAL")
    std::string value;
};

}  // namespace scheduler::lot_schedule::data
