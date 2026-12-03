#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,a,b,c,ans;
inline int gcd(int x,int y){
    if(x<y)swap(x,y);
    if(y==0)return x;
    return gcd(y,x%y);
}
inline void sol(int t){
    int x=ceil(1.0*b/t);
    x*=t;
    x-=b;
    int rg=gcd(a+x,b+x);
    ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a<b)swap(a,b);
        ans=a*b/gcd(a,b);
        for(int i=1;i*i<a-b;i++){
            if((a-b)%i!=0)continue;
            sol(i);
            if(i*i!=a-b)sol((a-b)/i);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
