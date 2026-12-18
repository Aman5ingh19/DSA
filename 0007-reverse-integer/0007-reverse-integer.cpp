class Solution {
public:
    int reverse(int x) {
        // 1. Reversed number store karne ke liye
        int rev = 0;

        // 2. Jab tak x zero nahi ho jata (positive aur negative dono handle honge)
        while (x != 0) {
            // 3. Last digit nikala (e.g., 123 % 10 = 3, -123 % 10 = -3)
            int digit = x % 10;

            // 4. x ka last digit hataya
            x = x / 10;

            // 5. Positive overflow check (rev * 10 + digit > 2147483647)
            if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7)) {
                return 0;
            }

            // 6. Negative overflow check (rev * 10 + digit < -2147483648)
            if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && digit < -8)) {
                return 0;
            }

            // 7. Ab safely reverse mein digit add kar sakte hain
            rev = rev * 10 + digit;
        }

        // 8. Final reversed number return karo
        return rev;
    }
};