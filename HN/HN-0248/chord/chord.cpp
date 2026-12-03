#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1000;

long long gcd(long long a,long long b){
    return (b == 0) ? a : gcd(b,a%b);
}

long long a,b;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a > b) swap(a,b);

        long long u = LLONG_MIN;
        for(int k=2;k<=1000;k++){
            long long t = (k * a - b) / (k - 1);
            if(t < 0 && t * (k - 1) == (k * a - b)){
                u = max(u,t);
            }
            if(t > 0) break;
        }
        if(u == LLONG_MIN){
            cout<<b / gcd(b,a) * a<<"\n";
            continue;
        }
        u = -u;
        while(b % a != 0){
            a += u;
            b += u;
        }
        cout<<b / gcd(b,a) * a<<"\n";
    }
    return 0;
}

