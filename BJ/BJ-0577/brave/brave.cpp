#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=6e5+10;
ll c,T,n,q,y;
ll r,b,x[N],a[N],pre[N],nxt[N];
bool vis[N];

int find(int y){
    ll l=0,r=n+1,res=-1;
    while(l<=r){
        int mid=(l+r)/2;
        if(y<=x[mid]){
            res=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return res;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=-1e18;
        x[n+1]=1e18;
        while(q--){
            for(int i=1;i<=n;i++){
                pre[i]=i-1;
                nxt[i]=i+1;
            }
            for(int i=1;i<=n;i++) vis[i]=0;
            int d=1;
            cin>>b>>y>>r;
            int st=find(y);
            if(st>n || x[st]-y>r){
                cout<<b<<' ';
                continue;
            }else{
                r-=x[st]-y;
            }
            while(1){
                if(b>=a[st]){
                    b+=a[st];
                    nxt[pre[st]]=nxt[st];
                    pre[nxt[st]]=pre[st];
                }else{
                    if(vis[st]){
                        cout<<b<<' ';
                        break;
                    }
                    vis[st]=1;
                    d^=1;
                }
                if(d==0){
                    if(x[st]-x[pre[st]]>r){
                        cout<<b<<' ';
                        break;
                    }else{
                        r-=x[st]-x[pre[st]];
                        st=pre[st];
                    }
                }else{
                    if(x[nxt[st]]-x[st]>r){
                        cout<<b<<' ';
                        break;
                    }else{
                        r-=x[nxt[st]]-x[st];
                        st=nxt[st];
                    }
                }
            }
        }
        cout<<'\n';
    }
}
