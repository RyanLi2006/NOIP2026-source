#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a[500005];
long long x[500005];
int pre[500005];
int nxt[500005];
void SP_C(){
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        long long b,y,t;
        while(q--){
            cin>>b>>y>>t;
            t-=abs(x[1]-y);
            y=x[1];
            int i=1;
            while(t>=0){
                t-=abs(x[i]-y);
                if(t<0) break;
                if(a[i]>b) break;
                b+=a[i];
                y=x[i];
                i++;
                if(i>n) break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    x[0]=-1000000000000000001LL;
    cin>>C>>T;
    if(15<=C || C<=17){
        SP_C();
        return 0;
    }
    int n,q;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        long long b,y,t;
        while(q--){
            for(int i=1;i<=n;i++) pre[i]=i-1,nxt[i]=i+1;
            x[n+1]=1000000000000000001LL;
            cin>>b>>y>>t;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            bool lr=1;
            int f=0;
            int l=0,r=n+1;
            while(l<r){
                int mid=(l+r+1)/2;
                if(x[mid]>y) r=mid-1;
                else l=mid;
            }
            int p=l;
            if(x[p]<=y){
                p=p+1;
                t-=abs(x[p]-y);
                if(t<0){
                    cout<<b<<" ";
                    continue;
                }
                y=x[p];
                if(a[p]>b){
                    lr=0;
                    f++;
                }
                else{
                    f=0;
                    b+=a[p];
                    pre[nxt[p]]=pre[p];
                    nxt[pre[p]]=nxt[p];
                }
            }
            while(t>=0){
                if(lr==1){
                    p=nxt[p];
                    if(p==n+1) break;
                    t-=abs(x[p]-y);
                    if(t<0) break;
                    y=x[p];
                    if(a[p]>b){
                        lr=0;
                        f++;
                    }
                    else{
                        f=0;
                        b+=a[p];
                        pre[nxt[p]]=pre[p];
                        nxt[pre[p]]=nxt[p];
                    }
                }
                else{
                    p=pre[p];
                    if(p==0) break;
                    t-=abs(x[p]-y);
                    if(t<0) break;
                    y=x[p];
                    if(a[p]>b){
                        lr=1;
                        f++;
                    }
                    else{
                        f=0;
                        b+=a[p];
                        pre[nxt[p]]=pre[p];
                        nxt[pre[p]]=nxt[p];
                    }
                }
                if(f>=2) break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
