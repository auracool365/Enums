#include <vector>
#include <iostream>

#include "headers/global_enum.h"
#include "headers/scoped_enum.h"

int main() {
    // Global Enums
    // prints out the assigned int. Explicit declaration is recommended for Traditional enum
    constexpr TrafficLight red_light = RED;
    constexpr TrafficLight green_light = GREEN;
    constexpr TrafficLight yellow_light = YELLOW;
    std::println("{}", static_cast<int>(red_light)); // Type casting to int
    std::println("{}", static_cast<int>(yellow_light));
    std::println("{}", static_cast<int>(green_light));

    // using it as a string
    std::string instruction = to_string_traffic(RED);
    std::println("{}", instruction);

    instruction = to_string_traffic(YELLOW);
    std::println("{}", instruction);

    instruction = to_string_traffic(GREEN);
    std::println("{}", instruction);

    // Http status
    std::println("{}", static_cast<int>(OK));
    std::println("{}", static_cast<int>(NOT_FOUND));
    std::println("{}", static_cast<int>(URL_FOUND));
    std::println("{}", static_cast<int>(SERVER_ERROR));


    // Class Scoped Enums
    std::println("\nScoped Enums\n");
    std::println("{}", feeding_habits(Carnivore::lion));

    std::println("{}", feeding_habits(Carnivore::tiger));

    std::println("{}", feeding_habits(Carnivore::bear));

    std::println("{}", feeding_habits(Omnivore::human));

    std::println("{}", feeding_habits(Omnivore::dog));

    std::println("{}", feeding_habits(Omnivore::dog));

    std::println("{}", feeding_habits(Omnivore::bear));

    // auto deduction is preferred for class scoped enum
    auto carnivore = Carnivore::bear;
    auto omnivore = Omnivore::bear;
    std::println("Inside Carnivore enum {}", static_cast<int>(carnivore));
    std::println("{}", static_cast<int>(omnivore));

    auto state = DownloadState::idle;

    display_state(state);

    state = DownloadState::downloading;
    display_state(state);

    state = DownloadState::completed;
    display_state(state);

    int state_int = static_cast<int>(state);
    std::println("{}", state_int);

    // checking sizes for default and integer specified type
    check_sizes(Status::pending);
    check_sizes(Status1::success);

    // Multiple enum parameters
    check_access(Roles::admin, Resource::post);

    check_access(Roles::editor, Resource::settings);
    check_access(Roles::editor, Resource::post);

    check_access(Roles::visitor, Resource::post);

    // Behavior selector
    calculate(10, 8, Operators::subtraction);
    calculate(10, 8, Operators::division);
    calculate(10, 8, Operators::addition);
    calculate(10, 8, Operators::multiplication);

    // Recursive functions usage
    count(5, CountMode::down);
    count(5, CountMode::up);

    // Returning enum
    NumberSign result = classify_num(789);
    int sum = digits_sum(789);
    std::println("{} is {}", sum, enum_to_string(result));

    result = classify_num(-80);
    sum = digits_sum(-80);
    std::println("{} is {}", sum, enum_to_string(result));

    result = classify_num(0);
    sum = digits_sum(0);
    std::println("{} is {}", sum, enum_to_string(result));

    // project
    constexpr User user = { "Cornelius", Roles::admin };

    if constexpr (user.role == Roles::admin) {
        std::println("{} is an Administrator", user.name);
    }

    // Enums in arrays
    constexpr Roles users[3] = { Roles::admin, Roles::editor, Roles::visitor};

    for (const Roles role : users) {
        std::println("{}", enum_to_string(role));
    }

    // vectors
    const std::vector<Roles> team = { Roles::admin, Roles::editor, Roles::visitor };
    const std::vector nums = {84, 85, 86};

    for (const Roles role : team) {
        std::println("{}", enum_to_string(role));
    }

    /*constexpr int age = 100;
    const int *age_ptr = &age;
    std::cout << "Value is " << age << " at address " << age_ptr << std::endl;
    std::println("Value is {} at address {}", age, static_cast<const void*>(age_ptr)); */

    return 0;
}
