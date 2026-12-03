#include<bits/stdc++.h>
#define N 500005
using namespace std;
int c,t;
int n,q;
long long a[N],x[N];
long long suma[N];
long long b[N],y[N];
long long r[N];
struct RMQ{
    long long val[N];
    int lg[N];
    long long maxn[21][N];
    void init(){
        lg[0]=-1;
        for(int i=1;i<=n;i++){
            maxn[0][i]=val[i];
            lg[i]=lg[i/2]+1;
        }
        for(int i=1;i<=20;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                maxn[i][j]=max(maxn[i-1][j],maxn[i-1][j+(1<<(i-1))]);
            }
        }
    }
    long long query(int l,int r){
        return max(maxn[lg[r-l+1]][l],maxn[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
    }
}Rr,Rl;
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)suma[i]=suma[i-1]+a[i];
    suma[n+1]=suma[n];
    for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
    for(int i=1;i<=n;i++){
        Rr.val[i]=a[i]-suma[i-1];
        Rl.val[i]=a[i]+suma[i];
    }
    Rr.init();
    Rl.init();
    for(int i=1;i<=q;i++){
        long long rest=r[i];
        long long l,r;
        l=lower_bound(x+1,x+n+1,y[i])-x;
        r=l-1;
        long long pos=y[i];
        long long cur=b[i];
        while(rest>0){
            int L,R;
            bool flag=false;
            int to=r;
            L=r;
            R=n+1;
            while(L+1<R){
                int mid=((L+R)>>1);
                if(Rr.query(r+1,mid)<=cur-suma[r]&&x[mid]<=rest+pos)L=mid;
                else R=mid;
            }
            to=L;
            if(to!=r){
                rest-=abs(pos-x[to]);
                pos=x[to];
                cur+=suma[to]-suma[r];
                flag=true;
                r=to;
            }
            if(r==n)break;
            if(abs(pos-x[r+1])>rest)break;
            rest-=abs(pos-x[r+1]);
            pos=x[r+1];
            to=l;
            L=0;
            R=l;
            while(L+1<R){
                int mid=((L+R)>>1);
                if(Rl.query(mid,l-1)<=cur+suma[l-1]&&pos-rest<=x[mid])R=mid;
                else L=mid;
            }
            to=R;
            if(to!=l){
                rest-=abs(pos-x[to]);
                pos=x[to];
                cur+=suma[l-1]-suma[to-1];
                flag=true;
                l=to;
            }
            if(l==1)break;
            if(abs(pos-x[l-1])>rest)break;
            rest-=abs(pos-x[l-1]);
            pos=x[l-1];
            if(!flag)break;
        }
        cout<<cur<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)work();
}