// equipment.hh
#pragma once

#include <string>

#include <odb/core.hxx>

namespace scheduler::lot_schedule::data {

// clang-format off
#pragma db view \
  table("T1MES.ETCMEQPTMAST") \
query("EQUIP_TYPE <> 'HANDLER'")
// clang-format on
struct EquipInfo {
#pragma db column("EQUIP_ID")
    std::string equip_id;

#pragma db column("EQUIP_GRP_2")
    std::string equip_group;

#pragma db column("EQUIP_STATUS_2")
    std::string status;

#pragma db column("AREA_ID")
    std::string area_id;

#pragma db column("SUB_AREA_ID")
    std::string sub_area_id;

#pragma db column("TRIM(EQUIP_USC_5)")
    std::string handler_id;
};

#pragma db view table("T1MES.ETCMEQPTATTR")
struct EquipAttrInfo {
#pragma db column("EQUIP_EQUIP_ID")
    std::string equip_id;

#pragma db column("EQUIP_GROUP_ID")
    std::string equip_group;

#pragma db column("PROMPT")
    std::string key;

#pragma db column("TRIM(PROMPT_VALUE)")
    std::string value;
};

}  // namespace scheduler::lot_schedule::data
