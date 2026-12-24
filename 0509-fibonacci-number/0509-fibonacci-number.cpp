class Solution {
public:
    int fib(int n) {
        if(n <= 1){
            return n;
        }
        int num = fib(n-1) + fib(n-2);
        return num;
    }
};