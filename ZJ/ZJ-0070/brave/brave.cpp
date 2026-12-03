#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const int N=5e5+10;
int a[N],st[N],nxt[N][40],lst[N][40];
i64 p[N],s[N],L[N],R[N];
void solve(){
    int n,q;cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i],
        L[i]=a[i]+s[i],R[i]=a[i]-s[i-1];
    for(int i=0;i<=n+1;i++)
        nxt[i][0]=lst[i][0]=i,
        nxt[i][1]=n+1,lst[i][1]=0,
    nxt[0][1]=1,lst[n+1][1]=n;
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1,top=0;i<=n;i++){
        while(top&&R[st[top]]<R[i])
            nxt[st[top--]][1]=i;
        st[++top]=i;
    }
    for(int i=n,top=0;i;i--){
        while(top&&L[st[top]]<L[i])
            lst[st[top--]][1]=i;
        st[++top]=i;
    }
    for(int j=2;j<=30;j++)
        for(int i=0;i<=n+1;i++)
            nxt[i][j]=nxt[nxt[i][j-1]][1],
            lst[i][j]=lst[lst[i][j-1]][1];
    while(q--){
        int b;i64 x,lmt;cin>>b>>x>>lmt;
        int l=upper_bound(p+1,p+n+1,x)-p,r=l-1;
        bool flag=1;
        int bg,ed,res;
        while(flag&&lmt>0){
            flag=0;
            bg=0,ed=30,res=r;
            while(bg<=ed){
                int mid=((bg+ed)>>1);
                int o=nxt[r+1][mid];
                if(o>n||R[o]>b-s[l-1])
                    res=o-1,ed=mid-1;
                else bg=mid+1;
            }
            if(res>r&&lmt<p[res]-x)
                res=upper_bound(p+1,p+n+1,x+lmt)-p-1;
            if(res>r)lmt-=p[res]-x,x=p[r=res],flag=1;
            if(r==n||(lmt-=p[r+1]-x)<0)break;
            x=p[r+1];
            bg=0,ed=30,res=l;
            while(bg<=ed){
                int mid=((bg+ed)>>1);
                int o=lst[l-1][mid];
                if(o<1||L[o]>b+s[r])
                    res=o+1,ed=mid-1;
                else bg=mid+1;
            }
            if(res<l&&lmt<x-p[res])
                res=lower_bound(p+1,p+n+1,x-lmt)-p;
            if(res<l)lmt-=x-p[res],x=p[l=res],flag=1;
            if(l==1||(lmt-=x-p[l-1])<0)break;
            x=p[l-1];
        }
        cout<<b+s[r]-s[l-1]<<" \n"[!q];
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int Cid,T;cin>>Cid>>T;
    while(T--)solve();
    return 0;
}