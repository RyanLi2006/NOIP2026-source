#include<bits/stdc++.h>
using namespace std;

long long n, m, T, c;

long long gcd(long long x, long long y){
    long long k = 1;
    for(int i = 2; i <= sqrt(x); i++){
        while(x % i == 0 && y % i == 0){
            k *= i;
            x /= i;
            y /= i;
        }
    }
    k *= x;
    k *= y;
    return k;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        if(n > m){
            swap(n, m);
        }
        if(n == m){
            cout<<n<<endl;
            continue;
        }
        long long cha = m-n;
        if(cha == 1){
            cout<<n*m<<endl;
            continue;
        }
        if(n == cha){
            cout<<m<<endl;
        }
        if(n < cha){
            for(long long i = n; i <= cha; i++){
                if(cha % i == 0){
                    cout<<i+cha<<endl;
                    break;
                }
            }
        }else{
            long long nx = 0, mx = 0;
            nx = cha*(((n-1)/cha)+1);
            mx = nx+cha;
            cout<<gcd(nx, mx)<<endl;
        }
        //cout<<nx<<" "<<mx<<endl;
    }
    return 0;
}