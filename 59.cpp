//  Factorial using recursion
#include <iostream>
using namespace std;

int factorial(int n){

    if (n==0)                // Base case
        return 1;
    
    int SmallerProblem = factorial(n-1);
    int BiggerProblem = n * SmallerProblem;
    return BiggerProblem;
}
int main(){

    int n;
    cin>> n;

    int ans = factorial(n);
    cout<< ans << endl;
    return 0;
}