#include<bits/stdc++.h>
using namespace std;
#define maxn 500005
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
int n,q,a[maxn],x[maxn],mn1[maxn][20],mn2[maxn][20],lg[maxn];
ll s[maxn],s2[maxn];
ll cal1(int x){return s[x]-2*s[x-1];}
ll cal2(int x){return s2[x]-2*s2[x+1];}
int upd1(int x,int y){return cal1(x)>cal1(y)?x:y;}
int upd2(int x,int y){return cal2(x)>cal2(y)?x:y;}
int ask1(int l,int r){
    if(l>r)return 0;
    int s=lg[r-l+1];
    return upd1(mn1[l][s],mn1[r-(1<<s)+1][s]);
}
int ask2(int l,int r){
    if(l>r)return 0;
    int s=lg[r-l+1];
    return upd2(mn2[l][s],mn2[r-(1<<s)+1][s]);
}
int main(){
    fio("brave.in","brave.out");
    read();
    int i,j,T=read();
    for(int _=1;_<=T;++_){
        n=read(),q=read();
        lg[1]=0;
        for(i=2;i<=n;++i)lg[i]=lg[i>>1]+1;
        for(i=1;i<=n;++i)a[i]=read(),mn1[i][0]=mn2[i][0]=i;
        for(i=1;i<=n;++i)x[i]=read();x[0]=-2e9,x[n+1]=2e9;
        // int lst=1;
        // for(i=1;i<=n;++i){
        //     if(x[i]!=x[lst]){
        //         sort(a+lst,a+i);
        //         lst=i;
        //     }
        // }
        // sort(a+lst,a+n+1);
        for(i=1;i<=n;++i)s[i]=s[i-1]+a[i];
        s2[n+1]=0;
        for(i=n;i;--i)s2[i]=s2[i+1]+a[i];
        for(j=1;(1<<j)<=n;++j)for(i=1;i+(1<<j)-1<=n;++i){
            mn1[i][j]=upd1(mn1[i][j-1],mn1[i+(1<<j-1)][j-1]);
            mn2[i][j]=upd2(mn2[i][j-1],mn2[i+(1<<j-1)][j-1]);
        }
        // if(_==99131){
        //     printf("%d %d\n",n,q);
        //     for(i=1;i<=n;++i)printf("%d ",a[i]);puts("");
        //     for(i=1;i<=n;++i)printf("%d ",x[i]);puts("");
        // }
        while(q--){
            ll b=read(),y=read(),t=read<ll>(),lst=b;
            if(y+t<x[1]||y>x[n]){printf("%lld ",b);continue;}
            // if(_==99131){
            //     printf("%d %d %d\n",b,y,t);
            // }
            int R=lower_bound(x+1,x+n+1,y)-x,L=R-1;
            while(t||(L<1&&R>n)){
                int l=R,r=n,mid;
                if(R<=n){
                    while(l<r)
                        mid=l+r+1>>1,cal1(ask1(R,mid))<=b+s[R-1]-s[L]-s[R-1]?l=mid:r=mid-1;
                        // bug("!",l);
                    if(cal1(ask1(R,l))<=b+s[R-1]-s[L]-s[R-1]){
                        if(x[l+1]-y>t){
                            int nw=upper_bound(x+1,x+n+1,y+t)-x;
                            R=max(R,nw);
                            break;
                        }
                        t-=x[l+1]-y;
                        R=l+1,y=x[l+1];   
                    }
                    else{
                        if(t<x[R]-y)break;
                        t-=x[R]-y,y=x[R];
                    }
                }
                if(R>n)break;
                if(L>=1){
                    l=1,r=L;
                    while(l<r)
                        mid=l+r>>1,cal2(ask2(mid,L))<=b+s[R-1]-s[L]-s2[L+1]?r=mid:l=mid+1;
                    if(cal2(ask2(l,L))<=b+s[R-1]-s[L]-s2[L+1]){
                        if(y-x[l-1]>t){
                            int nw=lower_bound(x+1,x+n+1,y-t)-x-1;
                            L=min(L,nw);
                            break;
                        }
                        // bug("!",l,t,y-x[l-1]);
                        t-=y-x[l-1];
                        L=l-1,y=x[l-1];
                    }
                    else {
                        if(t<y-x[L])break;
                        t-=y-x[L],y=x[L];
                    }
                }
                if(L<1)break;
                if(b+s[R-1]-s[L]==lst)break;
                lst=b+s[R-1]-s[L];
            }
            // bug("!",L,R,s[R-1]-s[L]);
            // assert(L<=R);
            printf("%lld ",b+s[R-1]-s[L]);
        }
        puts("");
    }
    return 0;
}