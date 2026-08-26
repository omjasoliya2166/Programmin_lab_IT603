#include <iostream>
using namespace std;

int main()
{
string s;
cout << "Enter string: ";
cin >> s;

string r = string(s.rbegin(), s.rend());

if (s == r)
  cout << "Palindrome";
else
  cout << "Not Palindrome";

return 0;
}