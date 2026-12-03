#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],sum[N],pre[N],nxt[N],stk[N],top;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    top=0;
    stk[++top]=n;
    nxt[n]=n+1;
    for(int i=n-1;i>=1;i--){
        while(top>1&&a[i]>=a[stk[top]]) top--;
        int l=1,r=top;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(a[stk[mid]]>a[i]*2) l=mid;
            else r=mid-1;
        }
        nxt[i]=stk[l];
        stk[++top]=i;
    }
    top=0;
    stk[++top]=1;
    pre[1]=0;
    for(int i=2;i<=n;i++){
        while(top>1&&a[i]>=a[stk[top]]) top--;
        int l=1,r=top;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(a[stk[mid]]>a[i]*2) l=mid;
            else r=mid-1;
        }
        pre[i]=stk[l];
        stk[++top]=i;
    }
    while(q--){
        int st,y,k;cin>>y>>st>>k;
        int pos=lower_bound(x+1,x+n+1,st)-x;
        if(pos==n+1){
            cout<<y<<' ';
            continue;
        }
        int l=pos-1,r=pos,dir=1;
        bool fir=1;
        while(1){
            if(dir){
                bool fl=0;
                int las=r-1;
                for(int i=r;i<=n+1;i=nxt[i]){
                    if(i==n+1){
                        cout<<y<<' ';fl=1;
                        break;
                    }
                    if(k<x[i]-st){
                        int pos=upper_bound(x+1,x+n+1,st+k)-x-1;
                        pos=max(pos,las);
                        y+=sum[pos]-sum[las];
                        cout<<y<<' ';fl=1;
                        break;
                    }
                    if(y+sum[i-1]-sum[las]<a[i]){
                        if(!fir&&r==i){
                            cout<<y<<' ';fl=1;
                            break;
                        }
                        y+=sum[i-1]-sum[las];
                        k-=x[i]-st;
                        st=x[i];
                        dir^=1;
                        r=i;break;
                    }
                    k-=x[i]-st;
                    y+=sum[i]-sum[las];
                    st=x[i];
                    las=i;
                }
                fir=0;
                if(fl) break;
            }
            else{
                int las=l;
                bool fl=0;
                for(int i=l;i>=0;i=pre[i]){
                    if(!i){
                        cout<<y<<' ';fl=1;
                        break;
                    }
                    if(k<st-x[i]){
                        int pos=lower_bound(x+1,x+n+1,st-k)-x;
                        pos=min(pos,las+1);
                        y+=sum[las]-sum[pos-1];
                        cout<<y<<' ';fl=1;
                        break;
                    }
                    if(y+sum[las]-sum[i]<a[i]){
                        if(l==i){
                            cout<<y<<' ';fl=1;
                            break;
                        }
                        y+=sum[las]-sum[i];
                        k-=st-x[i];
                        st=x[i];
                        dir^=1;
                        l=i;break;
                    }
                    k-=st-x[i];
                    y+=sum[las]-sum[i-1];
                    st=x[i];las=i-1;
                }
                fir=0;
                if(fl) break;
            }
        }
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;cin>>cid>>T;
    while(T--) solve();
    return 0;
}