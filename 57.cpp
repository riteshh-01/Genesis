// Inline Function
#include <iostream>
using namespace std;

inline int max(const int& a, const int& b) {
    return (a > b) ? a : b;      // Inline function to find the maximum of two numbers as this line is small and frequently called, it can be inlined to reduce function call overhead.
}

int main(){
    int a = 1, b = 2;
    int ans = 0;
    ans = max(a, b);
    cout << ans << endl;

    a = a+1;
    b = b+2;
    ans = max(a, b);
    cout << ans << endl;
}