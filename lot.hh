// lot.hh
#pragma once

#include <string>

#include <odb/core.hxx>

namespace scheduler::lot_schedule::data {

// clang-format off
#pragma db view \
  table("T1MES.WIPMLOTTMAST" = "L") \
  table("T1MES.WIPMOPERDFNT" = "O" : "O.OPER = L.OPER AND O.FACTORY = L.FACTORY") \
  table("T1MES.WIPMLEXTMAST" = "E" : "E.LOT_ID = L.LOT_ID") \
query("L.LOT_DEL_YN <> 'Y' AND L.RESV_MARK_4 <> 'F' AND L.HOLD_YN <> 'Y'")
// clang-format on
struct LotInfo {
#pragma db column("L.LOT_ID")
    std::string lot_id;

#pragma db column("L.QTY_1")
    unsigned qty;

#pragma db column("L.FINISH_GOOD_ID")
    std::string product_id;

#pragma db column("L.FINISH_GOOD_VER")
    int product_ver;

#pragma db column("L.PRODUCT_ID")
    std::string flow_id;

#pragma db column("L.PRODUCT_VER")
    int flow_ver;

#pragma db column("L.OPER")
    std::string oper;

#pragma db column("O.AREA_ID")
    std::string area_id;

#pragma db column("O.SUB_AREA_ID")
    std::string sub_area_id;

#pragma db column("CASE WHEN E.SPM_SAMPLE = 'Y' THEN 1 ELSE 0 END")
    bool spm_sample;

#pragma db column("TRIM(E.RESERVATION_NUMBER)")
    std::string resv_num;
};

// clang-format off
#pragma db view \
  table("T1MES.WIPMDISPMAST" = "D") \
  table("T1MES.WIPMLOTTMAST" = "L" : "L.LOT_ID = D.LOT_ID") \
  table("T1MES.WIPMOPERDFNT" = "O" : "O.OPER = D.OPER AND O.FACTORY = L.FACTORY") \
  table("T1MES.WIPMLEXTMAST" = "E" : "E.LOT_ID = D.LOT_ID") \
query("L.LOT_DEL_YN <> 'Y' AND L.RESV_MARK_4 <> 'F' AND L.HOLD_YN <> 'Y' AND D.EQUIP_ID = (?) ORDER BY UPDATE_TIME ASC")
// clang-format on
struct DispLotInfo {
#pragma db column("L.LOT_ID")
    std::string lot_id;

#pragma db column("L.QTY_1")
    unsigned qty;

#pragma db column("L.FINISH_GOOD_ID")
    std::string product_id;

#pragma db column("L.FINISH_GOOD_VER")
    int product_ver;

#pragma db column("L.PRODUCT_ID")
    std::string flow_id;

#pragma db column("L.PRODUCT_VER")
    int flow_ver;

#pragma db column("L.OPER")
    std::string oper;

#pragma db column("O.AREA_ID")
    std::string area_id;

#pragma db column("O.SUB_AREA_ID")
    std::string sub_area_id;

#pragma db column("CASE WHEN E.SPM_SAMPLE = 'Y' THEN 1 ELSE 0 END")
    bool spm_sample;

#pragma db column("TRIM(E.RESERVATION_NUMBER)")
    std::string resv_num;
};

// clang-format off
#pragma db view \
  table("T1MES.WIPMLOTTMAST" = "L") \
  table("T1MES.WIPMLEXTMAST" = "E" : "E.LOT_ID = L.LOT_ID") \
  query("L.HOLD_YN = 'Y' AND E.RESERVATION_NUMBER IS NOT NULL AND E.RESERVATION_NUMBER <> ' '")
// clang-format on
struct BlockedReservationView {
#pragma db column("DISTINCT E.RESERVATION_NUMBER")
    std::string resv_num;
};

}  // namespace scheduler::lot_schedule::data
