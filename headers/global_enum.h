//
// Created by Cornelius Ohiani Mamman on 6/4/26.
//

#ifndef CPPENUMS_GLOBAL_ENUM_H
#define CPPENUMS_GLOBAL_ENUM_H

#include <print>
// Enum is a special user-defined type that represents a set of named integral constants. enum values numbered 0 upward (similar to indexing)

// Pre-2011 C++(old syntax)
enum TrafficLight { RED, YELLOW, GREEN };

/*Traditional enums in C++ have global scope, making them accessible across the entire program. and can cause a mess in
 the global namespace. That is why scoped enums was introduced in C++11.*/
// enum Colors { RED, GREEN, BLUE }; // Error: RED AND GREEN, already declared

// Explicit integer Value
enum HttpStatus {
    OK = 200,
    NOT_FOUND = 404,
    SERVER_ERROR = 500,
    URL_FOUND = 302
};

// pass and return enum
inline enum TrafficLight getTrafficLight(const TrafficLight light) {
    switch (light) {
        case RED:
            return RED;
        case YELLOW:
            return YELLOW;
        case GREEN:
            return GREEN;
        default:
            return RED;
    }
}

inline std::string to_string_traffic(const TrafficLight light)
{
    switch (light)
    {
        case RED:    return "RED(Stop)";
        case YELLOW: return "YELLOW(Ready)";
        case GREEN:  return "GREEN(Go)";
    }

    return "Unknown";
}

#endif //CPPENUMS_GLOBAL_ENUM_H
