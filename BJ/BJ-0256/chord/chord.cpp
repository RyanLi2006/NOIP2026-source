#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,y,g;
unsigned long long ans;
unsigned long long lcm(int a,int b){
    long long mult = 1;
    while((b*mult)%a){
        mult++;
    }
    return b*mult;
}
int gcd(int a, int b){
    if(!b)return a;
    return(gcd(b,a%b));
}
unsigned long long func(long long a,long long b){
    long long g = gcd(b,a);
    a = a/g,b=b/g;
    return a*b*g;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        x = min(a,b);y=max(a,b);c = y-x;
        if(a <= 1000 && b <= 1000){
            ans = func(x,y);
            for(int i = 1; i <= c; i++){
                ans = min(ans,func(x+i,y+i));
            }
            cout <<ans <<endl;
        }
        else{
            if(c == 1)cout << y*x<<endl;
            else if(c <= 10000){
                ans = func(x,y);
                for(int i = 1; i <= c; i++){
                    ans = min(ans,func(x+i,y+i));
                }
                cout <<ans <<endl;
            }
            else{
                cout << b+c-a << endl;
            }
        }
    }
    return 0;
}
