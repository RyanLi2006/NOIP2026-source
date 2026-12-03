#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5;
int c,t,n,q,x[N+5],a[N+5],vis[N+5];
void solveA(){
    map<int,int>mp;
    for (int i=1;i<=n;i++)mp[x[i]]=i,vis[i]=0;
    //cout<<q<<"\n";
    for (int i=1;i<=q;i++){
        int b,y,r;
        scanf("%d%d%d",&b,&y,&r);
    //cout<<q<<"\n";
        int d=1;
        ll ans=b;
        while (r--){
            y+=d;
            //cout<<y<<"\n";
            if (mp[y]&&vis[mp[y]]!=i){
                if (ans>=a[mp[y]]){ans+=a[mp[y]],vis[mp[y]]=i;}
                else d*=-1;
            }
        }
        printf("%lld%c",ans,((i!=q)?' ':'\n'));
    }
}
ll sum[N+5];
int upperbound_x(int k){
    int l=1,r=n;
    while (l<r){
        int mid=(l+r)>>1;
        if (x[mid]<=k)l=mid+1;
        else r=mid;
    }
    if (r==n&&x[n]<=k)r=n+1;
    return r;
}
int lowerbound_x(int k){
    int l=1,r=n;
    while (l<r){
        int mid=(l+r)>>1;
        if (x[mid]<k)l=mid+1;
        else r=mid;
    }
    if (r==n&&x[n]<k)r=n+1;
    return r;
}
void solveB(){
    int mx=0;
    for (int i=1;i<=n;i++)mx=max(mx,a[i]),sum[i]=sum[i-1]+a[i];
    for (int i=1;i<=q;i++){
        int b,y;
        ll tm;
        scanf("%d%d%lld",&b,&y,&tm);
        int r=lowerbound_x(y);
        int l=r-1,d=1;
        ll ans=b;
        while(1){
            if ((d==1&&r==n+1)||(d==-1&&l==0)||((r==n+1||ans<a[r])&&(l==0||ans<a[l])))break;
            if (ans>=mx){
                if (d==1){
                    int k=upperbound_x((int)min<ll>(1e9,tm+y))-1;
                    ans+=max(0ll,sum[k]-sum[r-1]);
                }
                else {
                    int k=lowerbound_x((int)max<ll>(-1e9,y-tm))-1;
                    ans+=max(0ll,sum[l]-sum[k]);
                }
                break;
            }
            if (d==1){
                if (x[r]-y>tm)break;
                tm-=x[r]-y;
                y=x[r];
                if (ans>=a[r]){ans+=a[r];r++;}
                else d*=-1;
            }
            if (d==-1){
                if (y-x[l]>tm)break;
                tm-=y-x[l];
                y=x[l];
                if (ans>=a[l]){ans+=a[l];l--;}
                else d*=-1;
            }
        }
        printf("%lld%c",ans,((i!=q)?' ':'\n'));
    }
}
ll p[N+5];
int upperbound_p(ll k){
    int l=1,r=n;
    while (l<r){
        int mid=(l+r)>>1;
        if (p[mid]<=k)l=mid+1;
        else r=mid;
    }
    if (r==n&&p[n]<=k)r=n+1;
    return r;
}
void solveC(){
    for (int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    p[1]=a[1];
    for (int i=2;i<=n;i++)p[i]=max(p[i-1],a[i]-sum[i-1]);
    for (int i=1;i<=q;i++){
        int b,y;
        ll tm;
        scanf("%d%d%lld",&b,&y,&tm);
        ll ans=b;
        int k=upperbound_x((int)min<ll>(1e9,tm+y))-1;
        int l=upperbound_p(ans)-1;
        ans+=max(0ll,sum[min(l,k)]);
        printf("%lld%c",ans,((i!=q)?' ':'\n'));
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while (t--){
        scanf("%d%d",&n,&q);
        for (int i=1;i<=n;i++)scanf("%d",&a[i]);
        for (int i=1;i<=n;i++)scanf("%d",&x[i]);
        //cout<<"1\n";
        if (c==1||c==4||c==5||c==6)solveA();
        if (c==2||c==3||c==7||c==8||c==9||c==10||c==11||c==12)solveB();
        if (c==15||c==16||c==17)solveC();
    }
	return 0;
}
