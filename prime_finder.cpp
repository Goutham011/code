#include <iostream>
#include <vector>
#include <cmath>

// Function to check if a number is prime
bool isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

// Function to find all prime numbers up to a given limit
std::vector<int> findPrimes(int limit) {
    std::vector<int> primes;
    for (int i = 2; i <= limit; ++i) {
        if (isPrime(i)) {
            primes.push_back(i);
        }
    }
    return primes;
}

int main() {
    int limit;

    std::cout << "Prime Number Finder" << std::endl;
    std::cout << "==================" << std::endl;
    std::cout << "Enter a number to find all prime numbers up to that limit: ";

    if (!(std::cin >> limit)) {
        std::cerr << "Invalid input. Please enter a valid integer." << std::endl;
        return 1;
    }

    if (limit < 2) {
        std::cout << "No prime numbers less than 2." << std::endl;
        return 0;
    }

    std::vector<int> primes = findPrimes(limit);

    std::cout << "\nPrime numbers up to " << limit << ":" << std::endl;
    std::cout << "Count: " << primes.size() << " primes found" << std::endl;

    // Display primes in rows of 10
    for (size_t i = 0; i < primes.size(); ++i) {
        std::cout << primes[i] << " ";
        if ((i + 1) % 10 == 0 || i == primes.size() - 1) {
            std::cout << std::endl;
        }
    }

    return 0;
}