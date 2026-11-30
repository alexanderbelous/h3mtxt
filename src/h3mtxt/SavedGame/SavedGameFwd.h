#pragma once

#include <h3mtxt/Map/MapFwd.h>

#include <cstddef>
#include <cstdint>

// Forward declarations of some types used in h3svg::SavedGame.
//
// Note that SavedGame uses a different namespace than Map. This is due to the fact that some
// structures are represented differently in H3SVG than they are in H3M - for example,
// h3svg::Tile is different from h3m::Tile because in H3SVG tiles store much more data than
// in H3M.
namespace h3svg
{
  // Reuse some types from H3M.
  using ::h3m::ArtifactSlot;
  using ::h3m::ArtifactType;
  using ::h3m::BitSet;
  using ::h3m::Bool;
  using ::h3m::Coordinates;
  using ::h3m::CreatureType;
  using ::h3m::CustomHero;
  using ::h3m::EnumBitmask;
  using ::h3m::EnumIndexedArray;
  using ::h3m::Gender;
  using ::h3m::HeroClass;
  using ::h3m::HeroPortrait;
  using ::h3m::HeroType;
  using ::h3m::LossConditionType;
  using ::h3m::MapBasicInfo;
  using ::h3m::MapDifficulty;
  using ::h3m::MapFormat;
  using ::h3m::ObjectClass;
  using ::h3m::PlayerColor;
  using ::h3m::PlayerBehavior;
  using ::h3m::PlayersBitmask;
  using ::h3m::PrimarySkills;
  using ::h3m::PrimarySkillType;
  using ::h3m::QuestType;
  using ::h3m::ReservedData;
  using ::h3m::Resources;
  using ::h3m::ResourceType;
  using ::h3m::RewardType;
  using ::h3m::RiverType;
  using ::h3m::RoadType;
  using ::h3m::ScholarRewardType;
  using ::h3m::SecondarySkill;
  using ::h3m::SecondarySkillType;
  using ::h3m::SpecialVictoryConditionBase;
  using ::h3m::SpellsBitmask;
  using ::h3m::SpellType;
  using ::h3m::SpriteTilesBitmask;
  using ::h3m::StartingHero;
  using ::h3m::Teams;
  using ::h3m::TerrainType;
  using ::h3m::TerrainsBitmask;
  using ::h3m::TownBuildingsBitmask;
  using ::h3m::TownBuildingType;
  using ::h3m::TownType;
  using ::h3m::TownsBitmask;
  using ::h3m::TypedQuantity;
  using ::h3m::VictoryConditionType;

  using ::h3m::kNumArmySlots;
  using ::h3m::kNumResourceTypes;
  using ::h3m::kNumTownCreatureLevels;

  enum class ArtifactSlotGroup : std::uint8_t;

  enum class ArtifactType8 : std::uint8_t;

  enum class ArtifactType32 : std::int32_t;

  enum class BoatType : std::uint8_t;

  enum class CampaignId : std::uint8_t;

  enum class CartographerType : std::uint8_t;

  enum class CompassPoint : std::uint8_t;

  // CreatureType8 is kinda broken: regardless of whether we use std::int8_t or std::uint8_t
  // as the underlying type, the valid enum constants don't form a continuous interval:
  // * If we use std::int8_t, then the valid values are [-128; -107] v [-15; 127].
  // * If we use std::uint8_t, then the valid values are [0; 149] v [241; 255].
  // Both options suck, but std::uint8_t looks less insane.
  enum class CreatureType8 : std::uint8_t;

  enum class CreatureType32 : std::int32_t;

  enum class FloatsamContentType : std::int32_t;

  enum class FormationFlag : std::uint8_t;

  enum class HeroFlag;

  enum class HeroType16 : std::int16_t;

  enum class HeroType32 : std::int32_t;

  enum class HeroVisitableObjectType : std::uint8_t;

  enum class KeymastersTentType : std::uint8_t;

  enum class ObjectClass8 : std::uint8_t;

  enum class ObjectClass16 : std::uint16_t;

  // No explicit underlying type because this enum is not serialized anywhere in H3SVG.
  enum class ObjectPropertiesType;

  enum class PlayerControlType : std::int8_t;

  enum class PlayerPersonality : std::uint32_t;

  enum class PlayerStartingBonusType : std::uint8_t;

  enum class PlayerType : std::int8_t;

  enum class TileFlag : std::uint8_t;

  enum class TreeOfKnowledgeType : std::uint8_t;

  enum class TurnDurationType : std::uint8_t;

  enum class PrimarySkillType32 : std::uint32_t;

  enum class ReplayEventType : std::uint8_t;

  enum class ResourceType32 : std::int32_t;

  enum class SeaChestContentType : std::uint32_t;

  enum class SecondarySkillType32 : std::int32_t;

  enum class SeerName : std::uint8_t;

  enum class SpellType16 : std::int16_t;

  enum class SpellType32 : std::int32_t;

  enum class TownBuildingTypeH3SVG : std::uint8_t;

  enum class TownType32 : std::int32_t;

  enum class PlayerVisitableObjectType : std::uint8_t;

  using FormationFlags = EnumBitmask<FormationFlag, 1>;

  using HeroFlags = EnumBitmask<HeroFlag, 4>;

  using TileFlags = EnumBitmask<TileFlag, 2>;

  struct Artifact;

  struct ArtifactMerchants;

  struct Boat;

  struct CampaignInfo;

  struct CoordinatesPacked;

  struct CreatureBank;

  struct CrossoverInfo;

  struct Date;

  struct Dwelling;

  struct EventBase;

  template<std::size_t N>
  class FixedLengthString;

  struct Garrison;

  struct Guardians;

  struct Hero;

  struct HeroActiveSpells;

  struct HeroArtifact;

  struct HeroArtifacts;

  struct LossCondition;

  template<LossConditionType T>
  struct LossConditionDetails;

  struct MineLighthouse;

  struct Monster;

  struct Obelisk;

  struct Object;

  struct ObjectExits;

  template<ObjectPropertiesType T>
  struct ObjectProperties;

  struct ObjectPropertiesTables;

  class ObjectPropertiesVariant;

  struct ObjectTemplate;

  struct Player;

  struct PlayerSpecs;

  struct Portals;

  struct RegionInfo;

  struct ReplayEvent;

  template<ReplayEventType T>
  struct ReplayEventDetails;

  struct ReplayEventDetailsBase;

  struct Quest;

  template<QuestType T>
  struct QuestDetails;

  struct QuestGuard;

  struct Reward;

  template<RewardType T>
  struct RewardDetails;

  struct Rumor;

  struct SavedGame;

  struct ScenarioStartingInfo;

  struct SeersHut;

  struct Sign;

  struct SubterraneanGates;

  struct Tile;

  struct TileRenderInfo;

  struct TileVisibility;

  struct TimedEvent;

  struct Town;

  struct TownEvent;

  struct TownUniqueBuildingsProperties;

  struct Troops;

  struct University;

  struct VictoryCondition;

  template<VictoryConditionType T>
  struct VictoryConditionDetails;
}
