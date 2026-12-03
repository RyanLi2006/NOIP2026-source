#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;
int cid,_,n,q,lg[N],l,r,mid,ans,pos,flag,cl,cr;
ll t,x[N],a[N],b,y,s[2][N],st[2][20][N];
inline long long query(const int&l,const int&r,const int&tp){
    int p=lg[r-l+1];
    return max(st[tp][p][l],st[tp][p][r-(1<<p)+1]);
}
inline long long read(){
    bool f=0;
    long long x=0;
    char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=1;ch=getchar();}
    while(isdigit(ch)){x*=10;x+=ch-48;ch=getchar();}
    if(f)return -x;
    return x;
}
inline void write(long long x){
    if(!x)return;
    write(x/10);
    putchar((x%10)+48);
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cid=read(),_=read();
    for(int i=2;i<N;++i)lg[i]=lg[i>>1]+1;
    while(_--){
        n=read(),q=read();
        s[1][n+1]=0;
        for(int i=1;i<=n;++i)a[i]=read();
        for(int i=1;i<=n;++i)s[0][i]=s[0][i-1]+a[i];
        for(int i=n;i;--i)s[1][i]=s[1][i+1]+a[i];
        for(int i=1;i<=n;++i)x[i]=read();
        for(int i=1;i<=n;++i)st[0][0][i]=a[i]-s[0][i-1],st[1][0][i]=a[i]-s[1][i+1];
        for(int i=1;i<=lg[n];++i)
            for(int j=1;j<=n-(1<<i-1)+1;++j){
                st[0][i][j]=max(st[0][i-1][j],st[0][i-1][j+(1<<i-1)]);
                st[1][i][j]=max(st[1][i-1][j],st[1][i-1][j+(1<<i-1)]);
            }
        while(q--){
            b=read(),y=read(),t=read();
            l=1,r=n;
            while(l<=r){
                mid=l+(r-l>>1);
                if(x[mid]<=y)l=mid+1;
                else r=mid-1;
            }
            pos=l;
            if(pos>n){
                write(b);
                putchar(' ');
                continue;
            }
            if(pos==1){
                l=1,r=n;
                while(l<=r){
                    mid=l+(r-l>>1);
                    if(query(1,mid,0)<=b)l=mid+1;
                    else r=mid-1;
                }
                ans=r;
                l=1,r=n;
                while(l<=r){
                    mid=l+(r-l>>1);
                    if(x[mid]<=y+t)l=mid+1;
                    else r=mid-1;
                }
                if(r<ans)ans=r;
                write(b+s[0][ans]);
                putchar(' ');
                continue;
            }
            cl=pos-1,cr=pos;
            while(1){
                flag=0;
                l=cr,r=n;
                while(l<=r){
                    mid=l+(r-l>>1);
                    if(query(cr,mid,0)<=b-s[0][cr-1])l=mid+1;
                    else r=mid-1;
                }
                ans=r;
                l=cr,r=n;
                while(l<=r){
                    mid=l+(r-l>>1);
                    if(x[mid]<=y+t)l=mid+1;
                    else r=mid-1;
                }
                if(r<ans)ans=r;
                b+=s[0][ans]-s[0][cr-1];
                if(ans==cr-1)++flag;
                cr=ans+1;
                t-=x[ans+1]-y;
                y=x[ans+1];
                if(cr>n||t<=0)break;
                l=1,r=cl;
                while(l<=r){
                    mid=l+(r-l>>1);
                    if(query(mid,cl,1)<=b-s[1][cl+1])r=mid-1;
                    else l=mid+1;
                }
                ans=l;
                l=1,r=cl;
                while(l<=r){
                    mid=l+(r-l>>1);
                    if(x[mid]>=y-t)r=mid-1;
                    else l=mid+1;
                }
                if(l>ans)ans=l;
                b+=s[1][ans]-s[1][cl+1];
                if(ans==cl+1)++flag;
                if(flag==2)break;
                cl=ans-1;
                t-=y-x[ans-1];
                y=x[ans-1];
                if(cl==0||t<=0)break;
            }
            write(b);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}