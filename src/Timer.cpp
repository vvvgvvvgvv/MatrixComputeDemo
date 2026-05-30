#include"Timer.h"

#include<chrono>

void Timer::start(){
    start_time=std::chrono::high_resolution_clock::now();
}

void Timer::stop(){
    end_time=std::chrono::high_resolution_clock::now();
}
double Timer::elapsedMilliseconds() const{
    std::chrono::duration<double,std::milli> elapsed =end_time-start_time;
    return elapsed.count();
}