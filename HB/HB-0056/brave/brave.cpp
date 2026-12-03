#include <bits/stdc++.h>
using namespace std;
#define il inline 
#define ll long long
il void read(int &x) {
    x=0;char c=getchar();int f=1;
    while(c<'0'||c>'9') {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') {
        x=(x<<1)+(x<<3)+c-'0';
        c=getchar();
    }x*=f;
} 
il void readl(ll &x) {
    x=0;char c=getchar();ll f=1;
    while(c<'0'||c>'9') {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') {
        x=(x<<1)+(x<<3)+c-'0';
        c=getchar();
    }x*=f;
} 
il void print(ll x) {
    if(x>9)print(x/10);
    putchar(x%10+'0');
}
const int N=5e5+5,V=5e5;
int n,q,xx[N],lg[N];
ll a[N],s[N],now,lim,far[N][21],fal[N][21];
il void init() {
    for(int i=1;i<=n;i++)for(int j=0;j<=20;j++)fal[i][j]=far[i][j]=2e18;
    for(int i=1;i<=n;i++)far[i][0]=fal[i][0]=a[i];
    for(int j=1;j<=20;j++) {
        for(int i=1;i+(1<<j)-1<=n;i++) {
            ll needl=far[i][j-1],needr=far[i+(1<<(j-1))][j-1];
            far[i][j]=max(needl,needr-(needl+s[i+(1<<(j-1))-1]-s[i-1])+needl);
        }
    }
    for(int j=1;j<=20;j++) {
        for(int i=n;i-(1<<j)+1>=1;i--) {
            ll needl=fal[i][j-1],needr=fal[i-(1<<(j-1))][j-1];
            fal[i][j]=max(needl,needr-(needl+s[i]-s[max(0,i-(1<<(j-1)))])+needl);
        }
    }
}
il int goright(ll b,int lid,int& rid) {
    if(rid>n)return 0;
    int x=rid;
    // cout<<rid<<' '<<now<<' ';
    // cout<<far[3][1]<<'\n';
    for(int i=20;i>=0;i--) {
        if(now>=far[x][i]&&x+(1<<i)-1<=n) {
            // cout<<now<<' '<<s[x+(1<<i)-1]-s[x-1]<<' '<<i<<'\n';
            now+=s[x+(1<<i)-1]-s[x-1];
            x=x+(1<<i);
        }
    }
    // cout<<x<<'\n';
    // cout<<rid<<' '<<lim<<'\n';
    if(rid==x)return -1;
    lim-=(xx[x]-xx[rid]);
    // cout<<lim<<'\n';
    if(lim<0) {
        lim+=(xx[x]-xx[rid]);
        int l=rid,r=x,mid;
        while(l<r) {
            mid=(l+r+1)>>1;
            if(xx[mid]-xx[rid]<=lim)l=mid;
            else r=mid-1;
        }
        // cout<<l<<'\n';
        if(xx[l]-xx[rid]<=lim){rid=l+1;return 0;}
        else {return 0;}
    } else rid=x;
    return 1;
}
il int goleft(ll b,int& lid,int rid) {
    if(lid<1)return 0;
    int x=lid;
    // cout<<fal[3][1]<<'\n';
    // now=b+s[rid-1]-s[lid];
    for(int i=20;i>=0;i--) {
        if(now>=fal[x][i]&&x-(1<<i)+1>=1) {
            // cout<<now<<' '<<s[x]-s[x-(1<<i)]<<' ';
            now+=(s[x]-s[x-(1<<i)]);
            x=x-(1<<i);
            // cout<<now<<' '<<x<<' '<<i<<'\n';
        }
    }
    // cout<<lim<<' ';
    // cout<<x<<'\n';
    if(x==lid)return -1;
    lim-=(xx[lid]-xx[x]);
    if(lim<0) {
        lim+=(xx[lid]-xx[x]);
        int l=x,r=lid,mid;
        while(l<r) {
            mid=(l+r)>>1;
            if(xx[lid]-xx[mid]<=lim)r=mid;
            else l=mid+1;
        }if(xx[lid]-xx[l]<=lim){lid=l-1;return 0;}
        else {return 0;}
    } else lid=x;
    return 1;
}
il void solve() {
    int y;ll b;
    // cin>>b>>y>>lim;
    readl(b),read(y),readl(lim);
    int id=lower_bound(xx+1,xx+n+1,y)-xx;
    // cout<<id<<'\n';
    if(id==n+1){cout<<b<<' ';return;}
    lim-=(xx[id]-y);
    if(lim<0){cout<<b<<' ';return;}
    int lid=id-1,rid=id;
    now=b;
    while(1) {
        int flag1=goright(b,lid,rid);
        if(rid==n+1)break;
        // cout<<"R:"<<lim<<' '<<lid<<' '<<rid<<'\n';
        if(!flag1)break;
        if(xx[rid]-xx[lid]>lim)break;
        // cout<<lim<<'\n';
        lim-=xx[rid]-xx[lid];
        // cout<<lim<<'\n';
        int flag2=goleft(b,lid,rid);
        if(lid==0)break;
        // cout<<"L:"<<lim<<' '<<lid<<' '<<rid<<'\n';
        if(!flag2)break;
        if(xx[rid]-xx[lid]>lim)break;
        lim-=xx[rid]-xx[lid];
        // cout<<lim<<'\n';
        if(flag1==-1&&flag2==-1)break;
    }
    // cout<<lid<<' '<<rid<<'\n';
    // cout<<b<<' '<<s[rid-1]<<' '<<s[lid]<<'\n';
    // cout<<lid<<' '<<rid<<' '<<s[rid-1]<<' '<<s[lid]<<'\n';
    // cout<<b+s[rid-1]-s[lid]<<' ';
    print(b+s[rid-1]-s[lid]);putchar(' ');
}
int cnt=0;
il void work() {
    read(n),read(q);for(int i=1;i<=n;i++)readl(a[i]);
    // cnt++;
    // if(cnt==72){for(int i=1;i<=10;i++)cout<<a[i]<<' ';}
    // for(int i=1;i<=10;i++)cout<<a[i]<<' ';cout<<'\n';
    for(int i=1;i<=n;i++)read(xx[i]);xx[0]=xx[1],xx[n+1]=xx[n];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    init();
    while(q--)solve();
    cout<<'\n';
}
int main() {
    // ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);//***
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int cid,T;read(cid),read(T);while(T--)work();
    return 0;
}
/*

0 1
6 1
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 5

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 15
*/