#include<iostream>
using namespace std;
int numPower(int, int);
int main() {
	int num, temp, bin = 0;
	cout << "enter num";
	cin >> num;
	for (int i = 0; i<=num; i++) {
		temp = num % 2;
		bin += temp*(numPower(10,i));
		num /= 2;
		cout << num;
	}
	
	return 0;
}
int numPower(int num, int times) {
	int result = 1;
	if ( times== 0) {
		return result;
		for (int i = 1; i <= times; i++) {
			result *= num;
			
		}
		return result;
	}
	
}
