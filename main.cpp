#include <iostream>
#include <cstdlib>
#include <Windows.h>
#include <cmath>
#include <iomanip>


// Вторая часть часть заданий для практики на этой особой недели. Использовать в этих функциях функции, созданные ранее
//Написать функции для работы с динамическим массивом :
//-Функция вставки элемента по указанному индексу
//- Функция удаления элемента по указанному индексу



// 
//



int size = 10;
int* arr = new int[10];

void Arr_distribution(int*& arr)
{
    if (arr == nullptr)
    {
        std::cout << "Этот массив пустой\n";

    }
    else
    {
        delete[] arr;
        arr = new int[10];
        size = 10;
    }

}
void Arr_initialization(int*& arr)
{

    for (int i = 0; i < size; i++)
    {
        arr[i] = rand() % 10 + 1;

    }
}
void Arr_print(int*& arr)
{
    for (int i = 0; i < size; i++)
    {

        std::cout << arr[i] << "\n";
    }
}
void Arr_delete(int*& arr)
{
    delete[] arr;
    std::cout << "очистил\n";


}


void AddArrEnd(int*& arr)
{
    if (arr == nullptr)
    {
        std::cout << "Этот массив пустой\n";

    }
    else
    {
        int newSIZE = size + 1;
        int* newArr = new int[newSIZE];
        if (size > 0)
        {
            for (int i = 0; i < size; i++)
            {
                newArr[i] = arr[i];
            }
        }




        newArr[newSIZE - 1] = 5;
        delete[] arr;
        arr = newArr;
        size = newSIZE;

        for (int i = 0; i < size; i++)
        {
            std::cout << newArr[i] << "\n";

        }
    }






}
void ArrIndex(int*& arr)
{
    int index, choose;
    std::cout << "Введите индекс для вставки в массив: ";

    std::cin >> index;
    if (index < 0 || index > size || size == 0 || arr == nullptr)
    {
        std::cout << "Ошибка\n";
        return;
    }

    else
    {
        int newSIZE = size + 1;
        int* newArr = new int[newSIZE];
        if (size > 0)
        {
            for (int i = 0; i < index; i++)
            {
                newArr[i] = arr[i];
            }
        }


        while (true)
        {

            std::cout << "Введите число для вставки в массив: ";
            std::cin >> choose;
            if (std::cin.fail())
            {
                std::cout << "Ошибка ввода!!!\n";
                std::cin.clear();
                std::cin.ignore(36500, '\n');
                continue;
            }

            if (choose <= 100000)
            {
                newArr[index] = choose;
                break;
            }
            else
            {
                std::cout << "Ошибка!! число должно быть меньше 100000\n";
                std::cin.ignore(10000, '\n');

            }


        }

        for (int i = index; i < size; i++)
        {
            newArr[i + 1] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        size = newSIZE;

        for (int i = 0; i < newSIZE; i++)
        {
            std::cout << arr[i] << "\n";

        }
    }



}

void DeleteArrIndex(int*& arr)
{
    int index;
    std::cout << "Введите индекс для удаления в массиве: ";

    std::cin >> index;
    if (index < 0 || index > size || size == 0 || arr == nullptr)
    {
        std::cout << "Ошибка\n";
        return;
    }

    else
    {

        int newSIZE = size - 1;
        int* newArr = new int[newSIZE];

        for (int i = 0; i < index; i++)
        {
            newArr[i] = arr[i];
        }



        for (int i = index + 1; i < size; i++)
        {
            newArr[i - 1] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        size = newSIZE;
        for (int i = 0; i < newSIZE; i++)
        {
            std::cout << arr[i] << "\n";

        }
    }






}


int main()
{

    srand(time(NULL));
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Sleep(1000);
    system("cls");

    std::cout << "Вторая часть часть заданий для практики на этой особой недели.Использовать в этих функциях функции, созданные ранее\n";
    std::cout << "Написать функции для работы с динамическим массивом:\n";
    std::cout << "Функция вставки элемента по указанному индексу\n";
    std::cout << "Функция удаления элемента по указанному индексу\n\n";

    Arr_distribution(arr); // cоздание
    Arr_initialization(arr);
    std::cout << "Первый массив" << "\n";
    Arr_print(arr);


    // cоздание/
    std::cout << "\nВторой массив" << "\n";
    AddArrEnd(arr);


    std::cout << "Добавление по индексу\n";
    ArrIndex(arr);
    std::cout << "Удаление по индексу\n";
    DeleteArrIndex(arr);
    std::cout << "Очистка\n";
    Arr_delete(arr);
    std::cout << " ";
    return 0;

}