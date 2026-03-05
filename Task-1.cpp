//#include <iostream>
//using namespace std;
//
//template <class T>
//void printArray(T* array, int size)
//{
//    for (int i = 0; i < size; i++)
//    {
//        cout << array[i] << " ";
//    }
//}
//
//template <class T>
//void selectionSort(T* array, int size)
//{
//    for (int i = 0; i < size - 1; i++)
//    {
//        int SmallSub = i;
//
//        for (int j = i + 1; j < size; j++)
//        {
//            if (array[j] < array[SmallSub])
//            {
//                SmallSub = j;
//            }
//        }
//
//        if (SmallSub != i)
//        {
//            T temp = array[i];
//            array[i] = array[SmallSub];
//            array[SmallSub] = temp;
//        }
//    }
//}
//
//int main()
//{
//    int intArray[5] = { 64, 25, 12, 22, 11 };
//    int intSize = 5;
//
//    cout << "Original integer array: ";
//    printArray(intArray, intSize);
//
//    selectionSort(intArray, intSize);
//
//    cout << "\nSorted integer array: ";
//    printArray(intArray, intSize);
//
//    string stringArray[4] = { "apple", "orange", "banana", "grape" };
//    int strSize = 4;
//
//    cout << "\n\nOriginal string array: ";
//    printArray(stringArray, strSize);
//
//    selectionSort(stringArray, strSize);
//
//    cout << "\nSorted string array: ";
//    printArray(stringArray, strSize);
//
//    return 0;
//}