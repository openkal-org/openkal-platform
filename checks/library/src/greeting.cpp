#include <greeting.hpp>

namespace greeting {

speaker::speaker(std::vector<std::string> languages) : languages_(std::move(languages)) {}

std::string speaker::greets(std::string_view name) {
    std::string said;
    for (const auto& language : languages_) {
        if (language != "en" && language != "fr") throw unknown(language);
        said += (said.empty() ? "" : "; ") + std::string(language == "en" ? "hello, " : "bonjour, ") + std::string(name);
    }
    ++greeted_;
    return said;
}

std::size_t speaker::greeted() const { return greeted_; }

}  // namespace greeting
