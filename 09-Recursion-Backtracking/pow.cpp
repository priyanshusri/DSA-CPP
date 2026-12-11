#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
double power(double x, long long n){
    if(n==0) return 1;
    double half = power(x,n/2);
    if(n%2==0){
        return half*half;
    }
    else{
        return x*half*half;
    }
}
    double myPow(double x, int n) {
        long long powervalue = n;
        if(powervalue<0){
            return 1.0/power(x,-powervalue);
        }
        return power(x,powervalue);
    }
};