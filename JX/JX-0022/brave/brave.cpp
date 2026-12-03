#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
const long long inf=4e18;
int t,n,q,a[N];
long long pst[N][20],sst[N][20],x[N],y,p[N],s[N],b,rst;
int log_2[N];
long long qryp(int l,int r){
    if(l>r)return -inf;
    int k=log_2[r-l+1];
    return max(pst[l][k],pst[r-(1<<k)+1][k]);
}
long long qrys(int l,int r){
    if(l>r)return -inf;
    int k=log_2[r-l+1];
    return max(sst[l][k],sst[r-(1<<k)+1][k]);
}
int get(long long y){
    int l=1,r=n+1;
    while(l<r){
        int mid=l+r>>1;
        if(x[mid]>y)r=mid;
        else l=mid+1;
    }
    return l;
}
int L,R;
void pshL(){
    if(y-x[L]>rst){
        rst=0;
        return ;
    }
    if(b<a[L]){
        rst-=y-x[L],y=x[L];
        return ;
    }
    int l=get(y-rst),r=L;
    if(l&&x[l-1]==y-rst)l--;
    while(l<r){
        int mid=l+r>>1;
        if(b>=qrys(mid,L)+s[L+1])r=mid;
        else l=mid+1;
    }
    rst-=y-x[l-1],y=x[l-1];
    b+=s[l]-s[L+1];
    L=l-1;
}
void pshR(){
    if(x[R]-y>rst){
        rst=0;
        return ;
    }
    if(b<a[R]){
        rst-=x[R]-y,y=x[R];
        return ;
    }
    int l=R,r=get(y+rst)-1;
    while(l<r){
        int mid=l+r+1>>1;
        if(b>=qryp(R,mid)+p[R-1])l=mid;
        else r=mid-1;
    }
    if(l==R-1)return ;
    rst-=x[l+1]-y,y=x[l+1];
    b+=p[l]-p[R-1];
    R=l+1;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=2;i<N;i++)log_2[i]=log_2[i>>1]+1;
    cin>>t>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        s[n+1]=0;
        for(int i=1;i<=n;i++)p[i]=p[i-1]+a[i];
        for(int i=n;i>=1;i--)s[i]=s[i+1]+a[i];
        for(int i=1;i<=n;i++)pst[i][0]=a[i]-p[i-1];
        for(int i=n;i>=1;i--)sst[i][0]=a[i]-s[i+1];
        for(int j=1;j<=log_2[n];j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                pst[i][j]=max(pst[i][j-1],pst[i+(1<<j-1)][j-1]);
                sst[i][j]=max(sst[i][j-1],sst[i+(1<<j-1)][j-1]);
            }
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=-inf,x[n+1]=inf;
        while(q--){
            cin>>b>>y>>rst;
            int pos=get(y);
            if(pos>n){
                cout<<b<<" ";
                continue;
            }
            L=pos-1,R=pos;
            while(1){
                if(y+rst<x[R])break;
                pshR();
                if(R==n+1||y-rst>x[L]||b<a[L])break;
                pshL();
                if(L==0||b<a[R])break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
0 1
6 1
28 8 14 18 9 9
-42532842 47076970 49210886 494297955 913906604 968128277
10 -42177291 707961878806066

6 6
28 8 14 18 9 9
-42532842 47076970 49210886 494297955 913906604 968128277
10 -42177291 707961878806066
17 -563445587 522499268973341
23 396555154 800679967165978
30 -666006420 708617497039537
12 -223344114 333520249523110
4 -324706934 520018810221774
*/