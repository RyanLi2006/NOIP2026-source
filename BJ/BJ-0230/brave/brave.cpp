#include <bits/stdc++.h>
using namespace std;
#define MAXN 600005
long long xa[MAXN],a[MAXN],vis[MAXN];
//long long ya[MAXN],b[MAXN],r[MAXN];
long long b,ya,r;
long long n,q;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--){
        memset(xa,0,sizeof(xa));
        //memset(ya,0,sizeof(ya));
        memset(a,0,sizeof(a));
        //memset(b,0,sizeof(b));
        memset(vis,0,sizeof(vis));
        //memset(r,0,sizeof(r));
        cin>>n>>q;
        for(long long i = 1; i <= n; i++){
            cin>>a[i];
        }
        for(long long i = 1; i <= n; i++){
            cin>>xa[i];
        }
        for(long long i = 1; i <= q; i++){
            memset(vis,0,sizeof(vis));
            cin>>b>>ya>>r;
            long long index = upper_bound(xa+1, xa+1+n, ya)-xa;
            long long pos = ya;
            long long w = 1;
            long long power = b;
            while(r){
                if(index < 0 || index > n){
                    r = 0;
                    break;
                }
                if(w == 1){
                    if(xa[index]-pos <= r){
                        r -=(xa[index]-pos);
                        pos = xa[index];
                    }else{
                        cout<<power<<' ';
                        break;
                    }
                }
                if(w == -1){
                    if(pos-xa[index] <= r){
                        r -= (pos-xa[index]);
                        pos = xa[index];
                    }else{
                        cout<<power<<' ';
                        break;
                    }
                }
                if(vis[index]){
                    index += w;
                    continue;
                }
                //cout<<"index:"<<index<<"  r="<<r<<endl;
                if(power >= a[index]){
                    power += a[index];
                    vis[index] = 1;
                }else{
                    w = -w;
                }
                index += w;
            }
            if(r == 0){
                cout<<power<<' ';
            }
        }
        cout<<endl;
    }
}
