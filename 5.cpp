#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	//1
	const int SIZE = 10;
	int arr[SIZE];
	srand(time(0));
	cout << "masyv do: ";
	for (int i = 0; i < SIZE; i++)
	{
		arr[i] = rand() % 5;
		cout << arr[i] << " ";
	}
	for (int i = 0; i < SIZE; i++)
	{
		if (arr[i] == 0)
		{
			for (int j = i; j < SIZE - 1; j++)
			{
				arr[j] = arr[j + 1];
			}
			arr[SIZE-1] = -1;
			i--;
		}

	}
	cout << "\nmasyv pislya: ";
	for (int i = 0;i < SIZE; i++)
	{
		cout << arr[i] << " ";
	}
	//2
	const int SIZES = 5, SIZEB = 10;
	int s_arr_1[SIZES], s_arr_2[SIZES], b_arr[SIZEB], k = 0;
	srand(time(0));
	for (int i = 0;i < SIZES; i++)
	{
		s_arr_1[i] = rand() % 11 - 5;
		s_arr_2[i] = rand() % 11 - 5;
	}
	cout << "\nfirst small masyv: ";
	for (int i = 0;i < SIZES; i++)
	{
		cout << s_arr_1[i] << " ";
	}
	cout << "\nsecond small masyv: ";
	for (int i = 0;i < SIZES; i++)
	{
		cout << s_arr_2[i] << " ";
	}
	for (int i = 0; i < SIZES;i++)
	{
		if (s_arr_1[i] > 0)
		{
			b_arr[k] = s_arr_1[i];
			k += 1;
		}
		if (s_arr_2[i] > 0)
		{
			b_arr[k] = s_arr_2[i];
			k += 1;
		}
	}
	for (int i = 0; i < SIZES;i++)
	{
		if (s_arr_1[i] == 0)
		{
			b_arr[k] = s_arr_1[i];
			k += 1;
		}
		if (s_arr_2[i] == 0)
		{
			b_arr[k] = s_arr_2[i];
			k += 1;
		}
	}
	for (int i = 0; i < SIZES;i++)
	{
		if (s_arr_1[i] < 0)
		{
			b_arr[k] = s_arr_1[i];
			k += 1;
		}
		if (s_arr_2[i] < 0)
		{
			b_arr[k] = s_arr_2[i];
			k += 1;
		}
	}
	cout << "\nvidsortovaniy masyv: ";
	for (int i = 0; i < SIZEB; i++)
	{
		cout << b_arr[i] << " ";
	}
}
