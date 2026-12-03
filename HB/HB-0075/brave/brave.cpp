#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,inf=2e18;
int testid,T,n,q,a[N],x[N],pre[N],suf[N],lg[N];
inline int read(){
    int s=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
    return s*f;
}
inline void print(int x){
    if(x>9)print(x/10);
    putchar(x%10+'0');
}
struct STpre{
    int mx[N][22];
    inline void build(){
        for(int i=1;i<=n;i++)mx[i][0]=a[i]-pre[i-1];
        for(int j=1;j<=20;j++)for(int i=1;i+(1<<j)-1<=n;i++)
            mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
    }
    inline int query(int l,int r){
        int k=lg[r-l+1];
        return max(mx[l][k],mx[r-(1<<k)+1][k]);
    }
}stpre;
struct STsuf{
    int mx[N][22];
    inline void build(){
        for(int i=1;i<=n;i++)mx[i][0]=a[i]-suf[i+1];
        for(int j=1;j<=20;j++)for(int i=1;i+(1<<j)-1<=n;i++)
            mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
    }
    inline int query(int l,int r){
        int k=lg[r-l+1];
        return max(mx[l][k],mx[r-(1<<k)+1][k]);
    }
}stsuf;
inline int solve(int b,int y,int tim){
    if(y>x[n])return b;
    int pos=lower_bound(x+1,x+n+1,y)-x-1;
    int L=pos,R=pos+1,nowy=y,nowb=b,dir=1,cnt=0;
    while(tim>0){
        if(dir==1){
            if(R==n+1)return nowb;
            int l=R,r=n,ans=-1;
            while(l<=r){
                int mid=l+r>>1,mx=stpre.query(R,mid)+pre[R-1]-pre[pos];
                if(nowb-pre[pos]>=mx)ans=mid,l=mid+1;
                else r=mid-1;
            }
            if(ans==-1){
                tim-=(x[R]-nowy),nowy=x[R],pos=R,dir=0;
                cnt++;if(cnt>=2)return nowb;continue;
            }
            int needt=x[ans+1]-nowy;
            if(tim>=needt)tim-=needt,pos=ans,nowy=x[ans+1],nowb+=pre[ans]-pre[R-1],R=ans+1,dir=0;
            else{
                int l=pos+1,r=ans+1,qwq=l-1;
                while(l<=r){
                    int mid=l+r>>1;
                    if(x[mid]-nowy<=tim)qwq=mid,l=mid+1;
                    else r=mid-1;
                }return max(0ll,pre[qwq]-pre[R-1])+nowb;
            }cnt=0;
        }else{
            if(L==0)return nowb;
            int l=1,r=L,ans=-1;
            while(l<=r){
                int mid=l+r>>1,mx=stsuf.query(mid,L)+suf[L+1]-suf[pos];
                if(nowb-suf[pos]>=mx)ans=mid,r=mid-1;
                else l=mid+1;
            }
            if(ans==-1){
                tim-=(nowy-x[L]),nowy=x[L],pos=L,dir=1;
                cnt++;if(cnt>=2)return nowb;continue;
            }
            int needt=nowy-x[ans-1];
            if(tim>=needt)tim-=needt,pos=ans,nowy=x[ans-1],nowb+=suf[ans]-suf[L+1],L=ans-1,dir=1;
            else{
                int l=ans-1,r=pos-1,qwq=r+1;
                while(l<=r){
                    int mid=l+r>>1;
                    if(nowy-x[mid]<=tim)qwq=mid,r=mid-1;
                    else l=mid+1;
                }return max(0ll,suf[qwq]-suf[L+1])+nowb;
            }cnt=0;
        }
    }return nowb;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    lg[1]=0;for(int i=2;i<=N-5;i++)lg[i]=lg[i>>1]+1;
    testid=read(),T=read();
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();x[0]=-inf,x[n+1]=inf;
        pre[0]=0;for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
        suf[n+1]=0;for(int i=n;i>=1;i--)suf[i]=suf[i+1]+a[i];
        stpre.build(),stsuf.build();
        while(q--){
            int b=read(),y=read(),r=read();
            print(solve(b,y,r)),putchar(' ');
        }putchar('\n');
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

3 1
17 12 100 4

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/