#pragma once
//#include <cstdint>
namespace sim 
{
    //struct Integration
    //{
    //    enum class Type : uint8_t
    //    {
    //        Euler = 0,
    //        Symplectic_Euler,
    //        Verlet
    //    };

    //    static Type Type;
    //};

    using EnumRepresentation = unsigned char;

    enum Integration : EnumRepresentation
    {
         Euler = 0,
         Symplectic_Euler,
         Verlet
    };

    class IntegrationType 
    {
        Integration type = {};
    public:
        IntegrationType() = delete;
        IntegrationType(Integration type) : type{ type } {};

        constexpr operator EnumRepresentation()
        {
         return static_cast<EnumRepresentation>(type);
        }
        };
}