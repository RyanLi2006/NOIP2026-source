#include<bits/stdc++.h>

using namespace std;

long long c, t;
long long a, b;
bool f[10000005];

long long gcd(long long x, long long y){
    while(x%y != 0){
        long long thm;
        thm = y;
        y = x%y;
        x = thm;
    }
    return y;
}

void init(int n){
    f[0] = true;
    f[1] = true;
    for(int i=2; i<=n; i++){
        if(!f[i]){
            for(int j=2*i; j<=n; j+=i){
                f[j] = true;
            }
        }
    }
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        long long ans = 0x3f3f3f3f3f3f3f3f;
        cin >> a >> b;
        if(a==b){
            ans = a;
        }else if(abs(a-b) == 1 ){
            ans = a*b;
        }else{
            for(long long i=0; i<=abs(a-b); i++){
                long long g = gcd(a+i, b+i);
                long long gbs = (a+i)*(b+i)/g;
                ans = min(ans, gbs);
            }
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
