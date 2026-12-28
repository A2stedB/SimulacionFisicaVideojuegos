#pragma once

//using Distribution = double(*)(double, double, Generator);
//
//double uniform_distribution(double a, double b, Generator generator) 
//{
//	std::uniform_real_distribution<double> dis;
//}

namespace distribution
{
	//std::random_device rd;
	//Generator default_generator{rd()};
	//std::uniform_real_distribution<double> dis_uniform;
	//std::normal_distribution<double> dis_normal;
	double Uniform(double a, double b);
	double Normal(double mean, double stddev);
};

