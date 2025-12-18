#include <iostream>
#include <string>

using namespace std;

string encrypt(string input) {
	for (int i = 0; i < input.length();
		i++) {
		char c = tolower(input[i]); 
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
			input[i] = '*';
		}
	}
	return input;
}
int main() {
	string result =
		encrypt("Yogyakarta");
	cout << "Result: " << result <<
		endl;
	return 0;
}