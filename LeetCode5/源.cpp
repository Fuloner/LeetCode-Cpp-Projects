#include<iostream>
#include<string>
using namespace std;

int main()
{

}

//±©Á¦½â·¨
class Solution {
public:
    string longestPalindrome(string s) {
        string lstr = "";
        int pos = 0;
        int dif = 1;
        for (int i = 0; i < s.length(); i++)
        {
            int l = 1;
            string lstrnow(1, s[i]);
            dif = 1;
            while (i - dif >= 0 && i + dif <= s.length() - 1 && s[i - dif] == s[i + dif])
            {
                l += 2;
                lstrnow = s[i - dif] + lstrnow + s[i + dif];
                dif += 1;
            }
            if (l > lstr.length())
            {
                lstr = lstrnow;
            }
        }
        for (int i = 0; i < s.length(); i++)
        {
            int l = 0;
            string lstrnow = "";
            dif = 1;
            while (i - dif + 1 >= 0 && i + dif <= s.length() - 1 && s[i - dif + 1] == s[i + dif])
            {
                l += 2;
                lstrnow = s[i - dif + 1] + lstrnow + s[i + dif];
                dif += 1;
            }
            if (l > lstr.length())
            {
                lstr = lstrnow;
            }
        }
        return lstr;
    }
};