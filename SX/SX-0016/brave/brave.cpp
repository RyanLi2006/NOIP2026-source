#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;cin>>C>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int L,R;
            if(y<x[1]){
                L=-1;
                R=1;
            }else if(y>x[n]){
                L=n;
                R=-1;
            }else{
                R=lower_bound(x+1,x+n+1,y)-x;
                L=lower_bound(x+1,x+n+1,y)-x-1;                    
            }
            int opt=1;
            while(1){
                if(opt==1&&R==-1){
                    cout<<b<<" ";
                    break;
                }
                if(opt==0&&L==-1){
                    cout<<b<<" ";
                    break;
                }
                if(opt==1){
                    r-=(x[R]-y);
                    y=x[R];
                    if(r<0){cout<<b<<" ";
                        break;
                    }
                    if(b<a[R]){
                        opt=0;
                        if(b<a[L]){
                            cout<<b<<" ";
                            break;
                        }
                        continue;
                    }
                    if(b>=a[R]){
                        b+=a[R];
                        R++;
                        if(R>n) R=-1; 
                    }
                }
                if(opt==0){
                    r-=(y-x[L]);
                    y=x[L];
                    if(r<0){
                        cout<<b<<" ";
                        break;
                    }
                    if(b<a[L]){
                        opt=1;
                        if(b<a[R]){
                            cout<<b<<" ";
                            break;
                        }
                        continue;
                    }
                    if(b>=a[L]){
                        b+=a[L];
                        L--;
                        if(L<1) L=-1;}
                }
            }
        }
        cout<<"\n";
    }
    return 0;
}