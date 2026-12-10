// SPDX-License-Identifier: AGPL-3.0-or-later
#include "MountRequirements.h"

#include <gtest/gtest.h>

TEST(MountRequirementsQueryTest, UpdatesCurrentTrainerSpellSchema)
{
    EXPECT_EQ(MountRequirements::instance().BuildSpellUpdateQuery(33388, 123456, 25),
        "UPDATE trainer_spell SET `MoneyCost` = 123456, `ReqLevel` = 25 WHERE `SpellId` IN (33388)");
}

TEST(MountRequirementsQueryTest, RetainsEveryRequestedSpellAndZeroCost)
{
    EXPECT_EQ(MountRequirements::instance().BuildSpellUpdateQuery(std::vector<uint32>{33388, 34090, 54197}, 0, 80),
        "UPDATE trainer_spell SET `MoneyCost` = 0, `ReqLevel` = 80 WHERE `SpellId` IN (33388,34090,54197)");
}
