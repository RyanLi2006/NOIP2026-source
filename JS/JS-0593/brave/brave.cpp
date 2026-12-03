#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],s[N],n,lg[N];
struct node{
    int st[20][N];
    inline void build(){
        int k=__lg(n);
        for (int j=1;j<=k;j++){
            for (int i=1;i<=n-(1<<j)+1;i++) st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
        }
    }
    inline int gbc(int x,int y){
        int k=__lg(y-x+1);
        return max(st[k][x],st[k][y-(1<<k)+1]);
    }
}tr1,tr2;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for (int i=2;i<=5e5;i++) lg[i]=lg[i>>1]+1;
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--){
        int q;cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i],s[i]=s[i-1]+a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>x[i];
        }
        for (int i=1;i<=n;i++) tr1.st[0][i]=a[i]+s[i],tr2.st[0][i]=a[i]-s[i-1];
        tr1.build(),tr2.build();
        while (q--){
            int b,y,r;cin>>b>>y>>r;
            int R=lower_bound(x+1,x+n+1,y)-x-1,L=R+1;
            bool flag=0;
            for (int k=0;;k^=1){
                if (k==0){
                    int ans=R,ll=R+1,tmp=y+r>=x[n]?n:(upper_bound(x+1,x+n+1,y+r)-x-1),rr=tmp;
                    while (ll<=rr){
                        int mid=(ll+rr)>>1,gty=tr2.gbc(ans+1,mid);
                        if (gty<=b-s[L-1]) ll=mid+1,ans=mid;
                        else rr=mid-1;
                    }
                    if (ans==tmp){
                        cout<<b+s[tmp]-s[L-1]<<' ';
                        break;
                    }
                    if (flag&&ans==R){
                        cout<<b+s[R]-s[L-1]<<' ';
                        break;
                    }
                    R=ans,r-=x[ans+1]-y,y=x[ans+1];
                }else{
                    int ans=L,rr=L-1,tmp=y-r<=x[1]?1:(lower_bound(x+1,x+n+1,y-r)-x),ll=tmp;
                    while (ll<=rr){
                        int mid=(ll+rr)>>1,gty=tr1.gbc(mid,ans-1);
                        if (gty<=b+s[R]) rr=mid-1,ans=mid;
                        else ll=mid+1;
                    }
                    if (ans==tmp){
                        cout<<b+s[R]-s[tmp-1]<<' ';
                        break;
                    }
                    if (ans==L){
                        cout<<b+s[R]-s[L-1]<<' ';
                        break;
                    }
                    L=ans,r-=y-x[ans-1],y=x[ans-1];
                }
                flag=1;
            }
        }
        cout<<'\n';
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
8 100
100 2 1
4 5 1000000000000000
*/

// thanks for everyone 