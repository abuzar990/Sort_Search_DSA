//#include<iostream>
//using namespace std;
//
//template <class T>
//int linearSearch(T* array, T key, int size)
//{
//	for (int i = 0; i < size; i++)
//	{
//		if (array[i] == key)
//		{
//			return i;
//		}
//	}
//	return -1;
//}
//
//template <class T>
//void printSearchResult(int ind,T key)
//{
//	cout << "The key " << key << " found at index " << ind << "\n";
//}
//
//int main()
//{
//	int intArray[5] = { 64, 25, 12, 22, 11 };
//	int intKey = 12;
//	int intIndex = linearSearch(intArray, intKey,5);
//	printSearchResult(intIndex, intKey);
//	
//	float floatArray[4] = { 3.14, 2.71, 1.62, 0.57 };
//	float floatKey = 1.62;
//	int floatIndex = linearSearch(floatArray, floatKey,4);
//	printSearchResult(floatIndex, floatKey);
//	
//	string stringArray[4] = { "apple", "orange", "banana", "grape" };
//	string stringKey = "banana";
//	int stringIndex = linearSearch(stringArray, stringKey,4);
//	printSearchResult(stringIndex, stringKey);
//	return 0;
//}