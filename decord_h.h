//basic pseudo random number generator based on time
//
// tutoQ1
//
#include <chrono>
#include <random>

inline int gen(int min, int max)
{
    unsigned seed = std::chrono::high_resolution_clock::now().time_since_epoch().count();

        static std::mt19937 generador(seed);

        std::uniform_int_distribution<int> distribution(min, max);

        return distribution(generador);
}
