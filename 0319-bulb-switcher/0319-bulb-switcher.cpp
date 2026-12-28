class Solution {
public:
    int bulbSwitch(int n) {
        // n = 4 
        // 1: - - - - - -
        // 2: - . - . - .
        // 3: - . . . - -
        // 4: - . . - - -
        // 5: - . . - . -
        // 6: - . . - . .
        if(n==0) return 0;
        return sqrt(n);

    }
};