#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int cid,t,n,q,z[N],p[N],fg[N],tmp,op,pre[N],nxt[N],cnt,sum[N],f[N];
int get(int d,int op){
    if(!op)return lower_bound(p+1,p+n+2,d)-p;
    return upper_bound(p+1,p+n+2,d)-p-1;
}
void del(int d){
    pre[nxt[d]]=pre[d];
    nxt[pre[d]]=nxt[d];
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>z[i],sum[i]=sum[i-1]+z[i];
    for(int i=1;i<=n;++i)cin>>p[i];
    p[n+1]=1e18,nxt[n+1]=n+1;
    if(cid<=9){
        for(int i=1;i<=q;++i){
            int s,d,k;
            cin>>s>>d>>k;
            tmp=get(d,0);
            if(tmp>n||p[tmp]-d>k){
                cout<<s<<" \n"[i==q];
                continue;
            }
            nxt[0]=1,pre[n+1]=n,k-=p[tmp]-d,op=0;
            for(int j=1;j<=n;++j)fg[j]=0,pre[j]=j-1,nxt[j]=j+1;
            while(k>=0){
                if(fg[tmp]==2&&s<z[tmp])break;
                if(s>=z[tmp]){
                    if(fg[tmp]!=1)s+=z[tmp],del(tmp);
                    fg[tmp]=1;
                    if(!op)k-=p[nxt[tmp]]-p[tmp],tmp=nxt[tmp];
                    else k-=p[tmp]-p[pre[tmp]],tmp=pre[tmp];
                    continue;
                }
                fg[tmp]=2;
                if(!op)k-=p[tmp]-p[pre[tmp]],tmp=pre[tmp];
                else k-=p[nxt[tmp]]-p[tmp],tmp=nxt[tmp];
                op^=1;
            }
            cout<<s<<" \n"[i==q];
        }
        return;
    }
    for(int i=1;i<=n;++i){
        if(sum[i-1]+f[i-1]>=z[i])f[i]=f[i-1];
        else f[i]=z[i]-sum[i-1];
    }
    f[n+1]=1e18;
    for(int i=1;i<=q;++i){
        int s,d,k;
        cin>>s>>d>>k;
        tmp=upper_bound(f+1,f+n+2,s)-f-1;
        int l=0,r=tmp,mid;
        while(l<r){
            mid=(l+r+1)>>1;
            if(p[mid]-d<=k)l=mid;
            else r=mid-1;
        }
        cout<<sum[l]+s<<" \n"[i==q];
    }
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    p[0]=-1e18;
    cin>>cid>>t;
    while(t--)solve();
    return 0;
}
/*
g++ brave.cpp -o brave -std=c++14 -O2
*/
