#pragma once
#include <cstddef>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace greeting {

/// A language that the library does not speak.
struct unknown : std::runtime_error {
    using std::runtime_error::runtime_error;
};

/// Greets in each language it is given.
class speaker {
public:
    explicit speaker(std::vector<std::string> languages);
    std::string greets(std::string_view name);
    std::size_t greeted() const;

private:
    std::vector<std::string> languages_;
    std::size_t greeted_ = 0;
};

}  // namespace greeting
