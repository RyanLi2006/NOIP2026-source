#include<bits/stdc++.h>
typedef long long ll;
#define mid ((l+r)/2)
using namespace std;
template<typename T>inline void read(T &x){
    x=0;T f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<3)+(x<<1)+(c^48);c=getchar();}
    x*=f;
}
const int N=5e5+5;
int C,T;
int n,q,nowx;
ll a[N],x[N],diff[N],b,y,t;
bool btd[N];
bool check(int xx){
    return x[xx]<=y?1:0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(C),read(T);
    while(T--){
        read(n),read(q);
        for(int i=1;i<=n;i++){
            read(a[i]);
        }
        for(int i=1;i<=n;i++){
            read(x[i]);
            diff[n]=x[i]-x[i-1];
        }
        while(q--){
            int loc=1;
            read(b),read(y),read(t);
            for(int i=1;i<=n;i++)btd[i]=0;
            int l=1,r=n;
            while(l<=r){
                if(check(mid)) l=mid+1;
                else r=mid;
            }
            nowx=r;
            for(int i=x[r]-y;i<=t;){
                if(nowx>n)break;
                if(btd[nowx]){
                    i+=diff[nowx+loc];
                    if(loc==1){
                        nowx++;
                    }
                    else{
                        nowx--;
                    }
                    continue;
                }
                if(a[nowx]>b)loc=0;
                else{
                    b+=a[nowx];btd[nowx]=1;
                }
                i+=diff[nowx+loc];
                if(loc==1){
                    nowx++;
                    continue;
                }
                else nowx--;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
