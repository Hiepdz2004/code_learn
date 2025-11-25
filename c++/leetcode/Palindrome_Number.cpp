#include <bits/stdc++.h>
using namespace std;

//cách 1:
bool isPalindrome_way_1(int x) {
    string nums = to_string(x);
    string tmp = nums;
    reverse(nums.begin(), nums.end());

    return nums == tmp;
}

//cách 2:
bool isPalindrome_way_2(int x) {
        if (x < 0 || (x % 10 == 0 && x != 0)) 
            return false;

        int rev = 0;

        while (x > rev) {
            int digit = x % 10;
            rev = rev * 10 + digit;
            x /= 10;
        }

        return (x == rev || x == rev / 10);
    }

int main()
{
    int x;
    cin >> x;
    if (isPalindrome_way_2(x))
        cout << "true";
    else
        cout << "false";
}