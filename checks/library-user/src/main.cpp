#include <greeting.hpp>

#include <cstdio>

int main() {
    greeting::speaker speaker({ "en", "fr" });
    const auto said = speaker.greets("reader");
    std::string refused;
    try {
        greeting::speaker({ "tlh" }).greets("reader");
    } catch (const greeting::unknown& language) {
        refused = language.what();
    }
    std::printf("library ok: %s (%zu greeted, not in %s)\n", said.c_str(), speaker.greeted(), refused.c_str());
}
