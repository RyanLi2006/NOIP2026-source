#include<bits/stdc++.h>
using namespace std;
#define intl long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define rep(i,a,b) for(int i=a;i>=b;i--)
#define MAXN 200005
const intl INF=0x3fffffff;

intl n,q;
intl a[MAXN];
intl x[MAXN];
intl vis[MAXN];
inline void solve(){
    memset(x,0,sizeof(x));
    memset(a,0,sizeof(a));
    x[0]=-INF;
    x[n+1]=INF;
    cin>>n>>q;
    For(i,1,n){
        cin>>a[i];
    }
    For(i,1,n){
        cin>>x[i];
    }
    while(q--){
        intl b,y,r;
        
        cin>>b>>y>>r;
        intl op=1;
        intl pos=0;
        For(i,1,n){
            if(x[i]>y){
                pos=i;
                vis[pos]++;
                break;
            }
        }
        while(1){
            vis[pos]++;
            if(vis[pos]>10000){
                cout<<b<<' ';
                break;
            }
            intl need=abs(x[pos]-y);
            y=x[pos];
            r-=need;
            if(r<0){
                cout<<b<<' ';
                break;
            }
            if(r==0){
                if(a[pos]<=b){
                    b+=a[pos];
                }
                cout<<b<<' ';
                break;
            }
            if(pos<1||pos>n){
                cout<<b<<' ';
                break;
            }
            if(a[pos]<=b){
                b+=a[pos];
            }else{
                if(op==1){
                    op=-1;
                }else{
                    op=1;
                }
            }
            pos+=op;
        }
        
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    // freopen("brave5.in","r",stdin);
    // freopen("ans.out","w",stdout);
    intl prs,T;
    cin>>prs>>T;
    while(T--){
        solve();
    }    
    return 0;
}
/*
g++ brave.cpp -o test
./test

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/