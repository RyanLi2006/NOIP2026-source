#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int f=1,x=0;
    char c = getchar();
    while(!isdigit(c)){
        f = (c == '-') ? -1 : 1;
        c = getchar();
    }
    while(isdigit(c))
        x = (x << 3) + (x << 1) + (c ^ 48),c = getchar();
    return f * x;
}
int c,t;
int gcd(int x,int y){
    if(!y) return x;
    return gcd(y,x%y);
}
int lcm(int x,int y){
    return x * y / gcd(x,y);
}
bool check(int x){
    if(x == 0 || x == 1) return false;
    for(int i=2;i*i<=x;i++)
        if(x % i == 0) return false;
    return true;
}
signed main(){
    freopen("chord.out","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cout.tie(0);
    c = read(),t = read();
    while(t--){
        int a = read(),b = read();
        int delta = abs(a - b);
        if(delta == 0){
            cout<<a<<'\n';
        }else if(check(delta)){
            cout<<delta * 2<<'\n';
        }else if(delta == 1){
            cout<<a * b<<'\n';
        }else{
            int ans = a*b;
            for(int x = 0;x <= delta;x++)
                ans = min(lcm(a+x,b+x),ans);
            cout<<ans<<'\n';
        }
    }
    return 0;
}