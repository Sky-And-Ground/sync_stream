/*
    a std::ostream sync util. at least C++11 is required.
    usage:
        sync_stream::SyncStream{ std::cout } << "Here is my test, " << "then this must be thread safe.\n";
*/
#pragma once

#include <ostream>
#include <mutex>

namespace sync_stream {
    class SyncStream {
        std::lock_guard<std::mutex> guard;
        std::ostream& stream;

        static std::mutex& get_singleton_mutex() {
            static std::mutex mut;
            return mut;
        }
    public:
        SyncStream(std::ostream& _stream) : guard{ get_singleton_mutex() }, stream{ _stream } {}

        template<typename T>
        SyncStream& operator<<(T&& printable) {
            stream << printable;
            return *this;
        }
    };
};
