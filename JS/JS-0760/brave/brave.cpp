#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005],sum[500005],x[500005];
int ad[500005];
int n,q,maxn;
inline int read(){
    int f=1,x=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
void work1(int b,int y,int r){
    int nowx=y;
    int nowatt=b;
    int nowt=0;
    int nowd=1;
    int ll=1,rr=n;
    int L=0,R=1;
    while(ll<=rr){
        int mid=ll+rr>>1;
        if(nowx>x[mid]) ll=mid+1,L=mid;
        else rr=mid-1;
    }
    R=L+1;
    bool flagl=1,flagr=1;
    while((flagl||flagr)&&nowt<=r){
        if(nowatt>=maxn){
            if(nowd){
                int ll=R,rr=n;
                int id=R-1;
                while(ll<=rr){
                    int mid=ll+rr>>1;
                    if(nowt+x[mid]-nowx<=r) id=mid,ll=mid+1;
                    else rr=mid-1;
                }
                write(nowatt+sum[id]-sum[R-1]),putchar(' ');
                return ;
            } 
            else{
                int ll=R,rr=n;
                int id=L+1;
                while(ll<=rr){
                    int mid=ll+rr>>1;
                    if(nowt-x[mid]+nowx<=r) id=mid,ll=mid+1;
                    else rr=mid-1;
                }
                write(nowatt+sum[L]-sum[id-1]),putchar(' ');
                return ;
            }
            return ;
        }
        if(nowd){
            int des=n;
            for(int i=R;i<=n;i++){
                if(nowt+x[i]-nowx>r){
                    nowt+=x[i]-nowx;
                    nowx=x[i];
                    flagr=0;
                    des=i-1;
                    break;
                }
                if(nowatt<a[i]){
                    nowt+=x[i]-nowx;
                    nowx=x[i];
                    if(i==R) flagr=0;
                    des=i-1;
                    break; 
                }
                else flagr=1,nowt+=x[i]-nowx,nowx=x[i],nowatt+=a[i];
            }
            nowd=0;
            if(des==n){
                write(nowatt),putchar(' ');
                return ;
            }
            R=des+1;
        }
        else{
            int des=1;
            for(int i=L;i>=1;i--){
                if(nowt-x[i]+nowx>r){
                    nowt+=nowx-x[i];
                    nowx=x[i];
                    flagl=0;
                    des=i+1;
                    break;
                }
                if(nowatt<a[i]){
                    nowt+=nowx-x[i];
                    nowx=x[i];
                    if(i==L) flagl=0;
                    des=i+1;
                    break; 
                }
                else flagl=1,nowt+=nowx-x[i],nowx=x[i],nowatt+=a[i];
            }
            nowd=1;
            if(des==1){
                write(nowatt),putchar(' ');
                return ;
            }
            L=des-1;
        }
    }
    write(nowatt),putchar(' ');
}
void work2(int b,int y,int r){
    int t=0;
    int L=1,R=n;
    int id=n+1;
    if(x[1]-y>r){
        write(b);
        putchar(' ');
        return ;
    }
    while(L<=R){
        int mid=L+R>>1;
        if(x[mid]-y>r) R=mid-1;
        else L=mid+1,id=mid;
    }
    if(b>=ad[id]){
        write(b+sum[id]);
        putchar(' ');
        return ;
    } 
    L=1,R=id;
    int ID=0;
    while(L<=R){
        int mid=L+R>>1;
        if(b>=ad[mid]) L=mid+1,ID=mid;
        else R=mid-1;
    }
    write(b+sum[ID]);
    putchar(' ');
}
void solve(int c){
    maxn=0;
    cin>>n>>q;
    for(int i=1;i<=n;i++) a[i]=read(),maxn=max(maxn,a[i]);
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    ad[0]=-1e18;
    for(int i=1;i<=n;i++){
        ad[i]=max(ad[i-1],a[i]-sum[i-1]);
    }
    while(q--){
        int b=read(),y=read(),r=read();
        if(c<=12) work1(b,y,r);
        else if(c>=15&&c<=17) work2(b,y,r);
    }
    puts("");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--) {
        solve(c);
    }
    return 0;
}