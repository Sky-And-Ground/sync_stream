/*
    std::osyncstream replacement in C++11.
*/
#include <iostream>
#include <thread>
#include "sync_stream.hpp"

int main() {
    std::thread t1{ [](){ 
        sync_stream::SyncStream{ std::cout } << "testing case 1, " << "without anything else, it worked\n";
    } };

    std::thread t2{ [](){ 
        sync_stream::SyncStream{ std::cout } << "testing case 2, " << "for elysia and " << "miku\n";
    } };

    std::thread t3{ [](){ 
        sync_stream::SyncStream{ std::cout } << "testing case 3, easy to handle, about fenny\n";
    } };

    std::thread t4{ [](){ 
        sync_stream::SyncStream{ std::cout } << "testing case 4, " << "end of the state\n";
    } };

    t1.join();
    t2.join();
    t3.join();
    t4.join();
    return 0;
}
