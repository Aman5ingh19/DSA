class Solution {
public:
    // Function jo check karta hai ki 'nums' array mein koi duplicate element hai ya nahi
    // 'vector<int>& nums' pass-by-reference hai taaki poore vector ki copy na bane (memory & time bache)
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> s; // Hash set jo abhi tak aaye unique elements ko store karega

        // Range-based for loop: 'nums' ke har element ko ek-ek karke 'num' mein copy karta hai
        for (int num : nums) {
            // s.count(num) check karta hai ki 'num' set mein kitni baar hai (0 ya 1, kyunki set mein duplicates nahi hote)
            // Non-zero (1) matlab pehle aa chuka hai -> duplicate mil gaya!
            if (s.count(num))
                return true; // Turant true return karke function yahin terminate kar do

            s.insert(num); // Agar 'num' set mein nahi tha, toh ab use store kar lo future comparisons ke liye
        }

        return false; // Poora loop chal gaya par koi duplicate nahi mila -> saare elements unique hain
    }
};