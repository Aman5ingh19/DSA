class Solution {
public:
    bool isPalindrome(int x) {
        string s = to_string(x);    // x input(number) ko string (s) m change kr diya 
        string rev = string(s.rbegin(), s.rend());      // reverse string utha liya 
         return s == rev;   
    }
};