#include "Distribution.h"
#include <random>

using namespace distribution;
using Generator = std::mt19937;

//std::random_device rd{std::random_device{}};
Generator generator = Generator();

double Uniform(double a, double b) 
{
	//std::random_device rd;
	//generator.seed(rd());
	std::uniform_real_distribution<double> dis_uniform(a, b);
	return dis_uniform(generator);
}

double Normal(double mean, double stddev) 
{
	//std::random_device rd;
	//generator.seed(rd());
	std::normal_distribution<double> dis_normal(mean, stddev);
	return dis_normal(generator);
}
