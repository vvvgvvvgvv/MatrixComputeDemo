#pragma once

#include"Matrix.h"
#include<chrono>

class Timer{
public:
    //开始计时
    void start();
    //停止计时
    void stop();
    //求时间并转换为毫秒
    double elapsedMilliseconds() const;
private:
    std::chrono::high_resolution_clock::time_point start_time;
    std::chrono::high_resolution_clock::time_point end_time;
};
