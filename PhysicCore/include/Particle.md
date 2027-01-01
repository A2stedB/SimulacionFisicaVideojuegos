
```cpp
// class + 方法的写法

class Particle
{
	public:
	    Particle() = default;

	    void Integrate(double dt, IntegrationType integration_type);
	public:
	    Position position = {};
	    Velocity velocity = {};
	    Acceleration acceleration = {};
	    Mass mass = {};
}

// struct + 静态函数的写法

struct Particle
{
	Particle() = default;

	static void Integrate(Particle* particle, double dt, IntegrationType integration_type);

    Position position = {};
    Velocity velocity = {};
    Acceleration acceleration = {};
    Mass mass = {};
}

// struct + free function的写法

struct Particle
{
	Particle() = default;

    Position position = {};
    Velocity velocity = {};
    Acceleration acceleration = {};
    Mass mass = {};
}

void Particle_Integrate(Particle* particle,double dt,IntegrationType integration_type);
```

三种使用起来的方法分别是：

```cpp
Particle particle = {};

// class + 方法的写法
particle.Integrate(...)

// struct + 静态函数的写法
Particle::Integrate(&particle,...)

// struct + free function的写法
Particle_Integrate(&particle,...)
```