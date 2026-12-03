#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q,pre[N],nxt[N];
long long a[N],x[N],b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        while(q--){
            for(int i=1;i<=n;++i){
                pre[i]=i-1;
                nxt[i]=i+1;
            }
            cin>>b>>y>>r;
            int pos=upper_bound(x+1,x+n+1,y)-x;
            bool f=1,g=0;
            while(1){
                if(f){
                    if(pos==n+1){
                        break;
                    }
                    long long l=x[pos]-y;
                    if(l>r) break;
                    y=x[pos];
                    r-=l;
                    if(a[pos]>b){
                        if(g) break;
                        g=1;
                        f=0;
                        pos=pre[pos];
                    }
                    else{
                        pre[nxt[pos]]=pre[pos];
                        nxt[pre[pos]]=nxt[pos];
                        g=0;
                        b+=a[pos];
                        pos=nxt[pos];
                    }
                }
                else{
                    if(pos==0){
                        break;
                    }
                    long long l=y-x[pos];
                    if(l>r) break;
                    y=x[pos];
                    r-=l;
                    if(a[pos]>b){
                        if(g) break;
                        g=1;
                        f=1;
                        pos=nxt[pos];
                    }
                    else{
                        pre[nxt[pos]]=pre[pos];
                        nxt[pre[pos]]=nxt[pos];
                        g=0;
                        b+=a[pos];
                        pos=pre[pos];
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

