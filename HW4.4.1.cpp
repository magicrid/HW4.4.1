#include <iostream>
#include <vector>

template <typename T>
T Square(const T& value)
{
    return value * value;
}

template <typename T>
std::vector<T> Square(const std::vector<T>& vec)
{
   std::vector<T> result;

   for(const auto& element : vec)
   {
       result.push_back(Square(element));
   }

   return result;
}


int main()
{
    int scalar = 4;
    std::cout << "[IN]: " << scalar << std::endl;
    auto scalarResult = Square(scalar);

    std::cout << "[OUT]: ";
    std::cout << scalarResult << std::endl;

    std::vector<int> vec = { -1, 4, 8 };
    std::cout << "[IN]: ";

    for (size_t i = 0; i < vec.size(); ++i)
    {
        std::cout << vec[i];
        if (i < vec.size() - 1) std::cout << ", ";
    }
    std::cout << std::endl;

    auto vectorResult = Square(vec);
    std::cout << "[OUT]: ";

    for (size_t i = 0; i < vectorResult.size(); ++i)
    {
        std::cout << vectorResult[i];
        if (i < vectorResult.size() - 1) std::cout << ", ";
    }
    std::cout << std::endl;

    return EXIT_SUCCESS;
}