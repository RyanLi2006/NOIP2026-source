#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7,N=1e6+10;
ll c,t,n,p;
ll a[N];


ll read(){
    ll f=1,res=0; char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        res=res*10+ch-'0'; 
        ch=getchar_unlocked();
    }
    return f*res;
}



int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(); t=read();
    while(t--){
        n=read(); p=read();
        for(ll i=1;i<=n;i++){
            a[i]=read();
        }
    }







    return 0;
}