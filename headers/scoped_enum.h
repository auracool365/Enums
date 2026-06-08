//
// Created by Cornelius Ohiani Mamman on 6/4/26.
//

#ifndef CPPENUMS_SCOPED_ENUM_H
#define CPPENUMS_SCOPED_ENUM_H
#include <string>

// In order to not mess up the global name space and keep, each enum constant values with its numbering and everything, class enum was introduced
// Example 1
enum class Carnivore {lion, tiger, dog, bear};

enum class Omnivore {human, dog, bear, pig};

inline std::string feeding_habits(const Carnivore animal)
{
    switch (animal)
    {
        case Carnivore::lion:
            return "Lion is a carnivore";

        case Carnivore::tiger:
            return "Tiger is a carnivore";

        case Carnivore::dog:
            return "Dog is a carnivore";

        case Carnivore::bear:
            return "Bear is a carnivore";
    }

    return "Unknown";
}

inline std::string feeding_habits(const Omnivore animal)
{
    switch (animal)
    {
        case Omnivore::human:
            return "Human is an omnivore";

        case Omnivore::pig:
            return "Pig is an omnivore";

        case Omnivore::dog:
            return "Dog is an omnivore";

        case Omnivore::bear:
            return "Bear is an omnivore";
    }

    return "Unknown";
}

// 2
enum class DownloadState { idle, downloading, paused, completed, failed };

inline void display_state(const DownloadState state) {
    switch (state) {
        case DownloadState::idle:
            std::println("Waiting...");
            break;

        case DownloadState::downloading:
            std::println("Downloading...");
            break;

        case DownloadState::paused:
            std::println("Paused");
            break;

        case DownloadState::completed:
            std::println("Finished");
            break;

        case DownloadState::failed:
            std::println("Download Failed");
            break;
    }
}

// By default, enums use int for the values. the int type can be specified, especially for pieces of software where memory resource is constrained.
enum class Status : uint8_t { success, pending, failure };
enum class Status1 { success, pending, failure };

inline void check_sizes(const Status status) {
    int values_size = static_cast<int>(status);
    std::println("{} {} bytes", values_size, sizeof(values_size)); // same size
    std::println("{} bytes", sizeof(Status)); // same size
}

inline void check_sizes(const Status1 status) {
    int values_size = static_cast<int>(status);
    std::println("{} {} bytes", values_size, sizeof(values_size));
    std::println("{} bytes", sizeof(Status1));
}

// Multiple enum parameter
enum class Roles { admin, editor, visitor };

enum class Resource { post, users, settings };

// Helpers
inline std::string enum_to_string(const Roles role) {
    switch (role) {
        case Roles::admin: return "Admin";
        case Roles::editor: return "Editor";
        case Roles::visitor: return "Visitor";
    }

    return "Unknown";
}

inline std::string enum_to_string(const Resource resource) {
    switch (resource) {
        case Resource::post: return "Post";
        case Resource::users: return "Users";
        case Resource::settings: return "Settings";
    }

    return "Unknown";
}

// Checking user authorization
inline void check_access(const Roles role, const Resource resource) {

    if (role == Roles::admin) {
        std::println("{} has access to {}", enum_to_string(role), enum_to_string(resource));
        return;
    }

    if (role == Roles::editor && resource == Resource::post) {
        std::println("{} has access to {}", enum_to_string(role), enum_to_string(resource));
        return;
    }

    std::println("{} is not authorized to use {}", enum_to_string(role), enum_to_string(resource));
}

// enum as behavior selector
enum class Operators { subtraction, addition, multiplication, division };

inline void calculate( int num_1, int num_2, const Operators operation ) {
    int result;
    switch (operation) {

        case Operators::subtraction:
            result = num_1 - num_2;
            std::println("{} - {} = {}", num_1, num_2, result);
            break;

        case Operators::addition:
            result = num_1 + num_2;
            std::println("{} + {} = {}", num_1, num_2, result);
            break;

        case Operators::multiplication:
            result = num_1 * num_2;
            std::println("{} x {} = {}", num_1, num_2, result);
            break;

        case Operators::division:
            if (num_1 == 0 || num_2 == 0) {
                std::println("Cannot divide by zero");
            }
            result = num_1 / num_2;
            std::println("{} / {} = {}", num_1, num_2, result);
            break;
    }
}

// Passing enum into recursive functions
enum class CountMode { up, down };

inline void count(int num, const CountMode mode) {

    if (mode == CountMode::down) {
        if (num < 0) return;

        std::println("Count Down: {}", num);
        count(num - 1, mode);
        return;
    }

    if (num > 10) {
        return;
    }
    std::println("Count Up: {}", num);
    count(num + 1, mode);
}

// Returning enums
enum class NumberSign { negative, zero, positive };

// Helpers
inline std::string enum_to_string(const NumberSign sign) {

    switch (sign) {

        case NumberSign::negative: return "Negative";

        case NumberSign::zero: return "Zero";

        case NumberSign::positive: return "Positive";
    }

    return "Unknown";
}

inline int digits_sum(int num) {
    num = std::abs(num);

    if (num < 10) return num;

    return (num % 10) + digits_sum(num / 10);
}

// returning function
inline NumberSign classify_num(const int num) {

    const int sum = digits_sum(num);

    if (sum < 0) return NumberSign::negative;

    if (sum > 0) return NumberSign::positive;

    return NumberSign::zero;
}

// Mini project
struct User {
    std::string name;
    Roles role;
};

#endif //CPPENUMS_SCOPED_ENUM_H
