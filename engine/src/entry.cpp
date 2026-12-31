#ifdef _WIN32
    #define WIN32_LEAN_AND_MEAN
    #define NOMINMAX
    #include <windows.h>
#endif
#include <filesystem>
#include <apollo/sketch.h>

namespace {
    std::filesystem::path executableDir() {
        #ifdef _WIN32
            wchar_t buffer[MAX_PATH];
            GetModuleFileName(nullptr, buffer, MAX_PATH);
            return std::filesystem::path(buffer).parent_path();
        #else
            return std::filesystem::read_symlink("/proc/self/exe").parent_path();
        #endif
    }
}

extern apollo::Sketch* createSketch();

int main() {
    std::filesystem::current_path(executableDir());
    apollo::Sketch* sketch = createSketch();
    sketch->run();
    delete sketch;
}