#include <h3mtxt/H3Reader/H3SVGReader/H3SVGReader.h>
#include <h3mtxt/SavedGame/Hero.h>

namespace h3svg
{
  HeroActiveSpells H3SVGReader::readHeroActiveSpells() const
  {
    HeroActiveSpells spells;
    spells.disguise_level = readInt<std::int8_t>();
    spells.fly_level = readInt<std::int8_t>();
    spells.water_walk_level = readInt<std::int8_t>();
    spells.num_dimension_door_casts = readInt<std::uint8_t>();
    spells.visions_level = readInt<std::int8_t>();
    return spells;
  }

  HeroArtifact H3SVGReader::readHeroArtifact() const
  {
    HeroArtifact artifact;
    artifact.type = readEnum<ArtifactType32>();
    artifact.spell_type = readEnum<SpellType32>();
    return artifact;
  }

  HeroArtifacts H3SVGReader::readHeroArtifacts() const
  {
    HeroArtifacts artifacts;
    for (HeroArtifact& artifact : artifacts.equipped.data)
    {
      artifact = readHeroArtifact();
    }
    for (HeroArtifact& artifact : artifacts.backpack)
    {
      artifact = readHeroArtifact();
    }
    artifacts.unknown = readInt<std::uint8_t>();
    for (std::uint8_t& num_locks : artifacts.locks.data)
    {
      num_locks = readInt<std::uint8_t>();
    }
    return artifacts;
  }

  Hero H3SVGReader::readHero() const
  {
    Hero hero;
    hero.x = readInt<std::int16_t>();
    hero.y = readInt<std::int16_t>();
    hero.z = readInt<std::int16_t>();
    hero.is_visible = readBool();
    hero.coordinates_packed = readCoordinatesPacked();
    const ObjectClass object_class_under = readEnum<ObjectClass>();
    hero.has_object_under = readBool();
    hero.object_under = readObjectPropertiesVariant(object_class_under);
    hero.gender = readEnum<Gender>();
    hero.use_custom_biography = readBool();
    hero.biography = readString32();
    hero.owner = readEnum<PlayerColor>();
    hero.patrol_radius = readInt<std::int8_t>();
    hero.temp_morale = readInt<std::int8_t>();
    hero.temp_luck = readInt<std::int8_t>();
    hero.backpack_count = readInt<std::uint8_t>();
    hero.active_spells = readHeroActiveSpells();
    hero.type = readEnum<HeroType>();
    hero.hero_class = readEnum<HeroClass>();
    hero.portrait = readEnum<HeroPortrait>();
    hero.patrol_x = readInt<std::uint8_t>();
    hero.patrol_y = readInt<std::uint8_t>();
    hero.orientation = readEnum<CompassPoint>();
    hero.formation_flags = readEnumBitmask<FormationFlag, 1>();
    hero.seed = readInt<std::uint8_t>();
    hero.unknown1 = readInt<std::uint8_t>();
    hero.destination_x = readInt<std::int32_t>();
    hero.destination_y = readInt<std::int32_t>();
    hero.destination_z = readInt<std::int8_t>();
    hero.unknown2 = readByteArray<3>();
    hero.move_points_max = readInt<std::int32_t>();
    hero.move_points = readInt<std::int32_t>();
    hero.experience = readInt<std::int32_t>();
    hero.num_secondary_skills = readInt<std::int32_t>();
    hero.spell_points = readInt<std::int16_t>();
    hero.level = readInt<std::int16_t>();
    hero.unknown3 = readByteArray<2>();
    for (BitSet<4>& bitmask : hero.visited_objects.data)
    {
      bitmask = readBitSet<4>();
    }
    hero.reserved = readReservedData<16>();
    hero.flags = readEnumBitmask<HeroFlag, 4>();
    hero.army = readTroops();
    hero.name = readFixedLengthString<13>();
    for (std::uint8_t& level : hero.secondary_skills_levels.data)
    {
      level = readInt<std::uint8_t>();
    }
    for (std::uint8_t& slot : hero.secondary_skills_slots.data)
    {
      slot = readInt<std::uint8_t>();
    }
    hero.primary_skills = readPrimarySkills();
    for (Bool& is_spell_learned : hero.spells_learned.data)
    {
      is_spell_learned = readBool();
    }
    for (Bool& is_spell_available : hero.spells_available.data)
    {
      is_spell_available = readBool();
    }
    hero.artifacts = readHeroArtifacts();
    hero.is_sleeping = readBool();
    hero.visited_towns = readBitSet<6>();
    return hero;
  }
}
