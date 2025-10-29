#include <iostream>

using namespace std;

int main()
{
	while (true) {

		int n;
		bool prima = true;

		cout << "input bilangan: ";
		cin >> n;

		if (n <= 1) {
			prima = false;
		}
		else {
			for (int i = 2; i <= n / 2; i++) {
				if (n % i == 0) {
					prima = false;
					break;
				}
			}
		}

		if (prima)
			cout << n << " bilangan prima." << endl;
		else
			cout << n << " bukan bilangan prima." << endl;

		cout << " " << endl;
	}


	return 0;
}