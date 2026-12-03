#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e16;
int n,m,nxt[N],pre[N],hd,a[N],x[N],sum[N],c,T,q;
struct TT{
    int v,id;
}sta[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=n;i>=1;i--){
            while(hd&&sta[hd].v<a[i])hd--;nxt[i]=n+1;
            int l=1,r=hd;
            while(l<=r){
                int mid=(l+r)>>1;
                if(sta[mid].v>=a[i]*2)nxt[i]=sta[mid].id,l=mid+1;
                else r=mid-1;
            }
            sta[++hd]={a[i],i};
        }hd=0;
        for(int i=1;i<=n;i++){
            while(hd&&sta[hd].v<a[i])hd--;pre[i]=0;
            int l=1,r=hd;
            while(l<=r){
                int mid=(l+r)>>1;
                if(sta[mid].v>=a[i]*2)pre[i]=sta[mid].id,l=mid+1;
                else r=mid-1;
            }
            sta[++hd]={a[i],i};
        }hd=0;
        // for(int i=1;i<=n;i++)cout<<pre[i]<<" ";
        // cout<<endl;
        // for(int i=1;i<=n;i++)cout<<nxt[i]<<" ";
        // cout<<endl;
        while(q--){
            int v,p,t,op=1,l=1,r=n;
            bool flag=0;
            cin>>v>>p>>t,x[n+1]=inf,x[0]=-inf;
            if(p>x[n]){cout<<v;if(q!=0)cout<<" ";continue;}
            while(l<r){
                int mid=(l+r)>>1;
                if(x[mid]>p)r=mid;
                else l=mid+1;
            }
            l=r-1;
            while(t){
                if(op==1&&r==n+1)break;
                if(op==0&&l==0)break;
                // cout<<t<<" "<<p<<endl;
                if(op==1){
                    int k=r;
                    if(a[r]>v&&flag)break;//跑无限折返
                    if(a[r]>v){flag=1,op=0,t-=x[r]-p,p=x[r];continue;}//没有东西回头
                    while(r<=n&&x[nxt[r]]-p<=t&&v>=a[r])v+=sum[nxt[r]-1]-sum[r-1],r=nxt[r];
                    t-=x[r]-p,p=x[r];
                    if(r==n+1)break;//无限跑出去了
                    if(a[r]>v){op=0;continue;}
                    int L=r,R=nxt[r]-1;k=r-1;//不再跑一节
                    while(L<=R){
                        int mid=(L+R)>>1;
                        if(x[mid]-x[r]<=t)k=mid,L=mid+1;
                        else R=mid-1;
                    }
                    v+=sum[k]-sum[r-1];
                    break;
                }else{
                    int k=l;
                    if(a[l]>v&&flag)break;//跑无限折返
                    if(a[l]>v){flag=1,op=1,t-=p-x[l],p=x[l];continue;}//没有东西回头
                    while(l>=1&&p-x[pre[l]]<=t&&v>=a[l])v+=sum[l]-sum[pre[l]],l=pre[l];
                    t-=p-x[l],p=x[l];
                    if(l==0)break;
                    if(a[l]>v){op=1;continue;}
                    int L=pre[l]+1,R=l;k=l+1;
                    while(L<=R){
                        int mid=(L+R)>>1;
                        if(x[l]-x[mid]<=t)k=mid,R=mid-1;
                        else L=mid+1;
                    }
                    v+=sum[l]-sum[k-1];
                    break;
                }
            }
            cout<<v;
            if(q!=0)cout<<" ";
        }
        cout<<'\n';
    }
}//9:16大抵是会了，O((n+q)logn)
//9:56过第一个样例(
//10:05过了所有qwq
//好耶^ ^
//上个厕所休息一下(
//开心qwq
//骄兵必败（
//写错了是O(nlogn+q(logn+logV))