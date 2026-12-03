#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
inline int calc(int a,int b,int g){
    int del=b-a;
    int r=((b-1)/g+1)*g;
    int l=r-del;
    return l*r/g;
}
inline void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return ;
    }else{
        if(a>b)swap(a,b);
        int del=b-a,mn=2e18;
        for(int i=1;i*i<=del;i++){//枚举gcd
            if(del%i==0){
                mn=min(mn,calc(a,b,i));
                mn=min(mn,calc(a,b,del/i));
            }
        }
        cout<<mn<<'\n';
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,T; cin>>c>>T;
    while(T--)solve();
    return 0;
}