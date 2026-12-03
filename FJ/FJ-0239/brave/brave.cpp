#include<bits/stdc++.h>
#define N 500005
#define int long long
#define inf 1e18
using namespace std;
int a[N],qzh[N],x[N];
int st[21][N];
int lg[N];
inline int qry(int l,int r){
    return max(st[lg[r-l+1]][l],st[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
}
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    cin>>a[i],st[0][i]=a[i],qzh[i]=qzh[i-1]+a[i];
    st[0][0]=inf,st[0][n+1]=inf;
    a[0]=inf,a[n+1]=inf;
    for(int i=1;i<=n;i++)
    cin>>x[i];
    for(int j=1;j<=19;j++)
    for(int i=0;i+(1<<j)-1<=n+1;i++)
    st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
    while(q--){
        int b,y,d;
        cin>>b>>y>>d;
        bool op=1;
        int l=upper_bound(x+1,x+1+n,y)-x;
        int r=l-1;
        while(1){
            if(op){
                int L=r+1;
                int R=n+1;
                while(L<R){
                    int mid=(L+R)>>1;
                    if(qry(r+1,mid)>b)R=mid;
                    else L=mid+1;
                }
                if(R==n+1||x[R]>d+y){
                    y+=d;
                    int flc=upper_bound(x+1,x+1+n,y)-x;
                    b+=qzh[flc-1]-qzh[r];
                    break;
                }
                d-=x[R]-y;
                y=x[R];
                b+=qzh[R-1]-qzh[r];
                r=R-1;
                if(b<a[R])op^=1;
                if(!op&&b<a[l-1])break;
            }else{
                int L=0;
                int R=l-1;
                while(L<R){
                    int mid=(L+R+1)>>1;
                    if(qry(mid,l-1)>b)L=mid;
                    else R=mid-1;
                }
                if(L==0||x[L]<y-d){
                    y-=d;
                    int flc=lower_bound(x+1,x+1+n,y)-x-1;
                    b+=qzh[l-1]-qzh[flc];
                    break;
                }
                d-=y-x[L];
                y=x[L];
                b+=qzh[l-1]-qzh[L];
                l=L+1;
                if(b<a[L])op^=1;
                if(op&&b<a[r+1])break;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=2;i<=N;i<<=1)
    lg[i]=1;
    for(int i=1;i<N;i++)
    lg[i]+=lg[i-1];
    int c,t=1;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
// 5e5 2log
// ac?????
// 0.998??????
