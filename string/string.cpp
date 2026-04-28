#include <iostream>
#include <string>
using namespace std;
int main()
{
	string	st1;// default initialization; s1 is the empty string
	string	st2 = st1;// s2 is a copy of s1
	string	st3 = "hiya"; // s3 is a copy of the string literal
	string	st4(3, 'c');// s4 is cccccccccc
	string	st5 = "hiya"; // copy initialization
	string	st6("hiya"); // direct initialization
	string	st7(10, 'c'); // direct initialization;s7 is cccccccccc
	string	temp(10, 'c'); //temp is cccccccccc
	string	st8 = temp; // copytempintos8


	/*
	string s;// empty string
	cin >> s;// read a whitespace-separated string into s
	cout << s << endl; // write s to the output
	return 0;
	*/


	/*
	string word;
	while (cin >> word) // read until end-of-file
		cout << word << endl; // write each word followed by a new line
	return 0;
	*/


	/*
	string line;
	// readinputa line at a time until end-of-file
	while (getline(cin, line))
		cout << line << endl;
	return 0;
	*/


	/*string lines;
	// read input a line at a time and print lines that are longer than 80 characters
	while (getline(cin, lines))
		if (lines.size() > 80)
			cout << lines << endl;
    */


    // Exercise 3.2: Read line by line
    cout << "Exercise 3.2 - Read lines (Ctrl+Z then Enter to finish):" << endl;
    string line;
    while (getline(cin, line)) {
        cout << line << endl;
    }

    cin.clear();

    // Exercise 3.2: Read word by word
    cout << "\nExercise 3.2 - Read words (Ctrl+Z then Enter to finish):" << endl;
    string word;
    while (cin >> word) {
        cout << word << endl;
    }

    cin.clear();
    cin.ignore(10000, '\n');

    // Exercise 3.4: Compare two strings
    string s1, s2;
    cout << "\nExercise 3.4 - Enter first string: ";
    getline(cin, s1);
    cout << "Enter second string: ";
    getline(cin, s2);

    if (s1 == s2)
        cout << "The strings are equal." << endl;
    else if (s1 > s2)
        cout << "The first string is larger." << endl;
    else
        cout << "The second string is larger." << endl;

    if (s1.size() == s2.size())
        cout << "The strings have the same length." << endl;
    else if (s1.size() > s2.size())
        cout << "The first string is longer." << endl;
    else
        cout << "The second string is longer." << endl;

    // Exercise 3.5: Concatenate lines
    cout << "\nExercise 3.5 - Enter lines to concatenate (Ctrl+Z then Enter to finish):" << endl;
    string result, input;
    cin.clear();

    while (getline(cin, input)) {
        if (!result.empty())
            result += ' ';
        result += input;
    }

    cout << "Combined string: " << result << endl;

    return 0;
}


