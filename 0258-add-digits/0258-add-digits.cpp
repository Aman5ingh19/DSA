class Solution {
public:
    int addDigits(int num) {
        // Bahar wala loop: jab tak num mein 2 ya usse zyada digits hain (>= 10),
        // tab tak digits ka sum nikalte raho.
        while (num >= 10) {
            // Har nayi round ki shuruat mein sum ko 0 se reset karo
            int sum = 0;

            // Andar wala loop: current 'num' ke saare digits nikal kar 'sum' mein jodo
            while (num > 0) {
                sum += num % 10; // Last digit nikala aur sum mein add kiya (sum = sum + (num % 10))
                num /= 10;       // Last digit hata diya (num = num / 10)
            }

            // Ek round poora hone par ab 'num' zero ho chuka hai,
            // isliye naya sum wapas 'num' mein daal do taaki agla check ho sake
            num = sum;
        }

        // Jab num single digit (< 10) ho jaye, toh loop ruk jayega aur wahi answer hai
        return num;
    }
};