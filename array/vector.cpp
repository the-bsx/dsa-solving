#include <iostream>
#include <vector>

using namespace std;

int main()
{
    // Empty vector
    std::vector<int> vect;

    // Vector with initial size
    std::vector<int> numbers(10); // 10 elements, all 0
    
    // Vector with initial size and value
    std::vector<int> data(10, 42); // 10 elements, all 42
    
    // Initializer list (C++11)
    // std::vector<int> numbers = {1, 2, 3, 4, 5};
    // std::vector<int> numbers{1, 2, 3, 4, 5}; // Same as above

    // From another vector (copy)
    std::vector<int> copy = numbers;
    
    // From iterators
    std::vector<int> partial(numbers.begin(), numbers.begin() + 3);

    // adding elements 
    vect.push_back(30);
    vect.emplace_back(20);
    vect.insert(vect.begin(), 5);
    for(int item: vect) {
        cout << item<< " ";
    }
}