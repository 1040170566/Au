#pragma once

#include "au/units/joules.hh"
#include "au/units/steradians.hh"

namespace au
{
    // 电子伏特eV
    struct ParticleEnergy_eV : decltype(Ronto<Joules>{} * mag<1'602'176'634>() / mag<10>()) {
        static constexpr const char label[] = "eV";
    };
    constexpr auto eV = QuantityMaker<ParticleEnergy_eV>{};
    namespace symbols {
    constexpr auto ev = SymbolFor<ParticleEnergy_eV>{};
    }
    constexpr const char ParticleEnergy_eV::label[];
    
    // 截面Barn
    struct Barns : decltype(squared(Femto<Meters>{}) * mag<100>()) {
        static constexpr const char label[] = "b";
    };
    constexpr auto barn  = SingularNameFor<Barns>{};
    constexpr auto barns = QuantityMaker<Barns>{};
    namespace symbols {
    constexpr auto b_crosssection = SymbolFor<Barns>{};
    }
    constexpr const char Barns::label[];

    // 天文单位Au
    struct AstroUnits : decltype(Meters{} * mag<149'597'870'700>()) {
        static constexpr const char label[] = "AU";
    };
    constexpr auto astrounit  = SingularNameFor<AstroUnits>{};
    constexpr auto astrounits = QuantityMaker<AstroUnits>{};
    constexpr auto astrounits_pt = QuantityPointMaker<AstroUnits>{};
    namespace symbols {
    constexpr auto AU = SymbolFor<AstroUnits>{};
    }
    constexpr const char AstroUnits::label[];

    // 秒差距pc
    struct Parsecs : decltype(AstroUnits{} * mag<648'000>() / Magnitude<Pi>{}) 
    {
        static constexpr const char label[] = "pc";
    };
    constexpr auto parsec  = SingularNameFor<Parsecs>{};
    constexpr auto parsecs = QuantityMaker<Parsecs>{};
    constexpr auto parsecs_pt = QuantityPointMaker<Parsecs>{};
    namespace symbols {
    constexpr auto pc = SymbolFor<Parsecs>{};
    }
    constexpr const char Parsecs::label[];

    // 通量 [m^-2 s^-1 sr^-1]
    struct Fluxes : decltype(inverse(Meters{} * Meters{} * Seconds{} * Steradians{})) {
        static constexpr const char label[] = "[m^-2 s^-1 sr^-1]";
    };
    // constexpr auto flux  = SingularNameFor<Fluxes>{};
    constexpr auto fluxes = QuantityMaker<Fluxes>{};
    // constexpr auto fluxes_pt = QuantityPointMaker<Fluxes>{};
    namespace symbols {
    constexpr auto flux = SymbolFor<Fluxes>{};
    }
    constexpr const char Fluxes::label[];

    // 通量 [cm^-2 s^-1 sr^-1]
    struct FluxCMes : decltype(inverse(Centi<Meters>{} * Centi<Meters>{} * Seconds{} * Steradians{})) {
        static constexpr const char label[] = "[cm^-2 s^-1 sr^-1]";
    };
    // constexpr auto fluxCM  = SingularNameFor<FluxCMes>{};
    constexpr auto fluxCMes = QuantityMaker<FluxCMes>{};
    // constexpr auto fluxCMes_pt = QuantityPointMaker<FluxCMes>{};
    namespace symbols {
    constexpr auto fluxCM = SymbolFor<FluxCMes>{};
    }
    constexpr const char FluxCMes::label[];

    // struct Fathoms : decltype(Meters{} * mag<10>()) {
    //     static constexpr const char label[] = "ftm";
    // };
    // constexpr auto fathom  = SingularNameFor<Fathoms>{};
    // constexpr auto fathoms = QuantityMaker<Fathoms>{};
    // constexpr auto fathoms_pt = QuantityPointMaker<Fathoms>{};
    // namespace symbols {
    // constexpr auto ftm = SymbolFor<Fathoms>{};
    // }
    // constexpr const char Fathoms::label[];
    
    // 光速
    // struct SpeedOfLight : decltype(Meters{} / Seconds{} * mag<299'792'458>()) {
    //     static constexpr const char label[] = "c";
    // };
    // constexpr const char SpeedOfLight::label[];
    // constexpr auto c = make_constant(SpeedOfLight{});

} // namespace au

namespace au
{
    // using ParticleEnergy_keV = decltype(Kilo<ParticleEnergy_eV>{});
    constexpr auto keV = kilo(eV);
    // using ParticleEnergy_MeV = decltype(Mega<ParticleEnergy_eV>{});
    constexpr auto MeV = mega(eV);
    // using ParticleEnergy_GeV = decltype(Giga<ParticleEnergy_eV>{});
    constexpr auto GeV = giga(eV);

    // using MilliBarns = decltype(Milli<Barns>{});
    // constexpr auto mbarn  = milli(barn);
    constexpr auto mbarns = milli(barns);

} // namespace au
