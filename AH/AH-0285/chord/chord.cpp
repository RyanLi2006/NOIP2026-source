#include<bits/stdc++.h>
using namespace std;
long long c , t , a , b;
long long ans;

long long findn(long long n , long long m){
    long long x = n, y = m;
    if(n == 1)return m;
    if(m == 1)return n;
    if(m == n)return m;
    if((n == m+1)||(m == n+1))return n*m;
    while(x&&y){
        if(x > y)x = x%y;
        else if(y > x) y = y%x;
    }
    if(x)return n*m/x;
    else return n*m/y;
}

void del(long long n ,long long m){
    if((n == m+1)||(m == n+1)){
        ans = n*m;
        return;
    }
    if(n == 1){
        ans = m;
        return;
    }
    if(m == 1){
        ans = n;
        return;
    }
    ans = findn(n , m);
    for(int i = 1;i <= max(n,m);i++){
        ans = min(ans,findn(n+i,m+i));
    }
    return;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    for(int i = 1;i <= t;i++){
        cin >> a >> b;
        if(a <=1000&&b<=1000)del(a,b);
        else{
            if(a>b)swap(a,b);
        ans = LONG_MAX;
        if((a == b+1)||(b == a+1)){
            ans = a*b;
            cout << ans << '\n';
            continue;
        }
        if(a == 1){
            ans =a*b;
            cout << ans << '\n';
            continue;
        }
        if(b == 1){
            ans= a*b;
            cout << ans << '\n';
            continue;
        }
        if(a<c){
            for(int j = 1;j <= max(a,b);j++){
                long long a2 = a+j,b2 = b+j;
                if(c%a2 == 0 || b2%a2 == 0){
                    ans = max(ans,findn(a2,b2));
                    break;
                }
            }
        }
        long long c = b-a;
        long long d = b/c;
        for(int j = d+1;;j++){
            long long b1=j*c,a1 = a+b1-b;
            if(a1%c == 0 || b1%a1 == 0){
                ans = min(ans,findn(a1,b1));
                break;
            }
        }
        }
        cout << ans << '\n';
    }
    return 0;
}
