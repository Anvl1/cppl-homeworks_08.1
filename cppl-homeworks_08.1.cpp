#include <iostream>
#include <vector>
#include <algorithm>

void removeDuplicates(std::vector<int>& vec) 
{
    // Сортируем вектор
    std::sort(vec.begin(), vec.end());

    // Удаляем дубликаты с помощью итераторов
    auto unique_end = std::unique(vec.begin(), vec.end());

    // Обрезаем вектор до нового размера
    vec.erase(unique_end, vec.end());
}

int main()
{
    std::vector<int> vec;
    int input;

    std::cout << "[IN] (для завершения введите нечисловое значение):" << std::endl;
    while (std::cin >> input)
    {
        vec.push_back(input);
    }

    // Очищаем поток ввода
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    removeDuplicates(vec);

    std::cout << "[OUT]:" << std::endl;

    // Используем итераторы для вывода результата
    for (auto it = vec.begin(); it != vec.end(); ++it) 
    {
        std::cout << *it << " ";
    }
    std::cout << std::endl;

    return 0;
}