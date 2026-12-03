#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int n,q,c,t,x[500005],a[500005],lg[500005];
ll sum[500005],f[500005][25],g[500005][25];
ll read(){
    ll res=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
    while(isdigit(ch))res=res*10+(ch&15),ch=getchar();
    return res*f;
}
ll ask(int l,int r){
    int k=lg[r-l+1];
    return max(f[l][k],f[r-(1<<k)+1][k]);
}
ll ask_(int l,int r){
    int k=lg[r-l+1];
    return max(g[l][k],g[r-(1<<k)+1][k]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    c=read();t=read();
    while(t--){
        n=read();q=read();lg[0]=-1;
        for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i],f[i][0]=a[i]-sum[i-1],lg[i]=lg[i>>1]+1;
        for(int i=n;i;i--)g[i][0]=a[i]-sum[n]+sum[i];
        for(int i=1;i<=n;i++)x[i]=read();
        for(int j=1;j<=lg[n];j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
        f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]),
        g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
        while(q--){
            ll b=read(),y=read(),tim=read();
            ll l,r;l=lower_bound(x+1,x+1+n,y)-x;
            if(l>n){
                printf("%lld",b);
                if(q)putchar(' ');continue;}
            r=l-1;bool flg=0;
            while(1){
                int L=r+1,R=n,ans=-1;ll val=b-sum[r];
                while(L<=R){
                    int mid=(L+R)>>1;
                    if(x[mid]-y>tim||ask(r+1,mid)>val)ans=mid,R=mid-1;
                    else L=mid+1;
                }
                // cout<<ask(r+1,r+1)<<' '<<l<<' '<<r<<' '<<ans<<'\n';
                if(ans==-1){
                    b+=sum[n]-sum[r];
                    break;
                }
                if(ans==r+1&&flg)break;
                flg=1;
                b+=sum[ans-1]-sum[r];
                tim-=(x[ans]-y);y=x[ans];r=ans-1;
                if(tim<0)break;
                L=1,R=l-1,ans=-1;val=b-(sum[n]-sum[l-1]);
                while(L<=R){
                    int mid=(L+R)>>1;
                    if(y-x[mid]>tim||ask_(mid,l-1)>val)ans=mid,L=mid+1;
                    else R=mid-1;
                }
                // cout<<l<<' '<<r<<' '<<ans<<'\n';
                if(ans==-1){
                    b+=sum[l-1];
                    break;
                }
                if(ans==l-1)break;
                b+=sum[l-1]-sum[ans];
                tim-=(y-x[ans]);l=ans+1;y=x[ans];
                if(tim<0)break;
            }
            printf("%lld",b);
            if(q)putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}