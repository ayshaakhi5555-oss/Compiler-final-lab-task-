#include <iostream>

using namespace std;

// Function to check valid characters

bool isValidString(const char input[]) {

    int index = 0;

    while (input[index] != '\0') {

        char ch = input[index];

        // Only allow 'a' or 'b'

        if (!(ch == 'a' || ch == 'b')) {

            return false;

        }

        index++;

    }

    return true;

}

int main() {

    char input[100];

    cout << "Regular Expression: R = ab* + [a*(b+)* + ab]+\n\n";

    int count = 1;

    while (count <= 5) {

        cout << "Enter string " << count << ": ";

        cin >> input;

        bool result = isValidString(input);

        if (result)

            cout << "Result: Accepted\n";

        else

            cout << "Result: Rejected\n";

        cout << endl;

        count++;

    }

    return 0;

}
