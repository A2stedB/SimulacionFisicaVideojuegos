#pragma once

//#define API __declspec(dllexport)

// Esto tiene un ligero coste a cambio del tipado seguro del puntero, y de legibilidad
template<typename Type>
struct Pointer
{
	Pointer() : pointer(nullptr) {};

	Pointer(Type* pointer) : pointer(pointer) {};

	Pointer(const Pointer& other) : pointer(other.pointer) {};
	Pointer(const Pointer&&) = delete;

	inline operator Type* () const
	{
		return pointer;
	}

	inline Type* operator->() const
	{
		return pointer;
	}

	inline Type& operator*()
	{
		return *pointer;
	}

private:
	Type* pointer = { nullptr };
};

//struct Mass 
//{
//	Mass() = default;
//	Mass(float kg) : mass{kg} {};
//	Mass(const Mass& other) : mass(other.mass) {};
//
//
//
//private:
//	float mass = {};
//};


template<typename TRet, typename... Args>
using Function = TRet(*)(Args...);

//template<typename Type>
//using Pointer = Type*;
