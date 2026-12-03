#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll x[N],w[N];
int n,q,t,c;
bool check[N];
ll need[N];
ll read(){
    ll x=0,f=1;
    int c=getchar_unlocked();
    while(!isdigit(c)){
        if(c=='-'){
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(isdigit(c)){
        x=x*10+int(c-'0');
        c=getchar_unlocked();
    }
    return x*f;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    if(c<=15&&c<=17){
        while(t--){
            n=read();q=read();
            for(int i=1;i<=n;i++){
                w[i]=read();
            }
            for(int i=1;i<=n;i++){
                x[i]=read();
            }
            need[1]=w[1];
            for(int i=2;i<=n;i++){
                need[i]=(w[i]-w[i-1]-need[i-1])>0?(w[i]-w[i-1]):need[i-1];
                w[i]+=w[i-1];
            }
            while(q--){
                ll y,b,r;
                b=read();y=read();r=read();
                ll j=upper_bound(x+1,x+1+n,y+r)-x-1;
                ll i=upper_bound(need+1,need+1+n,b)-need-1;
                b+=w[min(i,j)];
                cout<<b<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }
    while(t--){
         n=read();q=read();
        for(int i=1;i<=n;i++){
            w[i]=read();
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        while(q--){
            memset(check,0,sizeof(check));
            ll y,b,r;
            b=read();y=read();r=read();
            ll i=lower_bound(x+1,x+1+n,y)-x;
            while(i<=n&&b>=w[i]){
                r-=x[i]-y;
                y=x[i];
                if(r<0)break;
                if(check[i]){
                    i++;
                    continue;
                }
                b+=w[i];
                check[i]=true;
                i++;
            }
            if(i>n){
                cout<<b<<" ";
                continue;
            }
            i--;
            r-=y-x[i];
            y=x[i];
            if(r<0){
                cout<<b<<" ";
                continue;
            }
            while(i>=1&&b>=w[i]){
                r-=(y-x[i]);
                y=x[i];
                if(check[i]){
                    i--;
                    continue;
                }
                b+=w[i];
                check[i]=true;
                i--;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
