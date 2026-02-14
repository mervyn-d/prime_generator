#include <iostream>
#include <vector>

bool isPrime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;

    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int upperLimit;
    std::vector<int> primes;

    std::cout << "Prime Number Generator\n";
    std::cout << "=====================\n\n";
    std::cout << "Enter the upper limit for prime number search: ";
    std::cin >> upperLimit;

    if (upperLimit < 2) {
        std::cout << "\nNo prime numbers found in the range 1 to " << upperLimit << std::endl;
        std::cout << "Total Number of Primes Found: 0\n";
        return 0;
    }

    std::cout << "\nSearching for prime numbers...\n\n";

    // Find all prime numbers
    for (int i = 2; i <= upperLimit; i++) {
        if (isPrime(i)) {
            primes.push_back(i);
        }
    }

    // Display results
    std::cout << "Prime numbers between 1 and " << upperLimit << ":\n";
    std::cout << "==========================================\n";

    for (size_t i = 0; i < primes.size(); i++) {
        std::cout << primes[i];
        if (i < primes.size() - 1) {
            std::cout << ", ";
            if ((i + 1) % 10 == 0) std::cout << "\n";
        }
    }

    std::cout << "\n\n==========================================\n";
    std::cout << "Total Number of Primes Found: " << primes.size() << std::endl;

    return 0;
}
