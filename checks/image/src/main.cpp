import std;

// The main thread has the stack a thread has, whichever program runs the image: the runner on PATH, the one a
// package carries, or a single file (carrier/main.cpp). 6 MiB of frames, each touched page by page.
[[gnu::noinline]] unsigned descend(unsigned depth) {
    volatile unsigned char frame[64 * 1024];
    for (unsigned at = 0; at < sizeof frame; at += 4096) frame[at] = static_cast<unsigned char>(depth);
    const unsigned below = depth ? descend(depth - 1) : 0;
    return below + frame[0];
}

int main(int argc, char** argv) {
    if (descend(96) == 1) return 1;
    try { throw std::runtime_error("image"); }
    catch (const std::exception& e) { std::println("{} ok: {} args", e.what(), argc); }
    return 0;
}
