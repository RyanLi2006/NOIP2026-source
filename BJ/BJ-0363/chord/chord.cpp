#include <bits/stdc++.h>
using namespace std;

int isPrime(int k){
    for(int i=2;i*i<=k;i++){
        if(k%i==0){
            return 0;
        }
    }
    return 1;
}

int gccd(long long a,long long b){
    return (b==0)?a:gccd(b,a%b);
}

long long solve(long long a,long long b){
    unsigned long long ans = 2e18;
    long long g = gccd(a,b);
    a = a/g;
    b = b/g;
    //cout <<"a"<<a<<"b"<<b<<'\n';
    if(a-b==0){
        ans =  a*b;
        return ans*g;
    }
    if(a-b==1){
        ans =  a*b;
        return ans*g;
    }


    //cout << "ans"<<ans<<'\n';
    for(int i=1;i*i<=(a-b);i++){
        if((a-b)%i==0){
            long long N = i;
            long long detK = (a-b)/i;
            long long K2 = (b - b%N)/N-1;
            while(N*K2<b){
                K2++;
            }
            unsigned long long ans1 = (N*K2*(K2+detK));
            ans =  min(ans1,ans);
            N = (a-b)/i;
            detK = i;
            K2 = (b - b%N)/N-1;
            while(N*K2<b){
                K2++;
            }
            ans1 = (N*K2*(K2+detK));
            ans =  min(ans1,ans);
        }
    }
    return ans*g;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,T;
    cin >> C >> T;

    while(T--){
        long long a,b;
        cin >> a>>b;
        cout << solve(max(a,b),min(a,b)) << '\n';
    }
    return 0;
}
