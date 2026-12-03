#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 10, P = 1e9 + 7;
int n, m, T, C, p, a[5010];
ll power(ll a, ll b){
    ll ans0 = 1;
    for(; b; b >>= 1){
        if(b & 1)ans0 = ans0 * a % P;
        a = a * a % P;
    }
    return ans0;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    //I give up
    fclose(stdin);
    fclose(stdout);
    return 0;
}
