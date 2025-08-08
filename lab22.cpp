

#include <iostream>
using namespace std;


int main()
{
	int n, sum = 0;

	cout << "please enter the number of terms : ";
	cin >> n;

	int i = 0;
	while (i < n) {
		cout << i << endl;
		i++;
	}
	
	cout << "sum = " << sum;

	return 0;
}
//for (int i = 0;i < n;i++) {
//	cout << i << endl;
//	sum += i;
//}

