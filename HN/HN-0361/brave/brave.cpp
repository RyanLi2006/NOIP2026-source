#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,LG=19,inf=1e18;
int cid,T,n,q,x[N],a[N],S[N],stb[N][LG],stf[N][LG];
int fst(int r,int x){
    x-=S[r-1];
    int p=r;
    for(int i=LG;~i;i--) if(p+(1<<i)<=n&&stb[p][i]<=x) p+=1<<i;
    return p;
}
int lst(int l,int x){
    x+=S[l];
    int p=l;
    for(int i=LG;~i;i--) if(p-(1<<i)>0&&stf[p][i]<=x) p-=1<<i;
    return p;
}
int solve(int p,int k,int s){
    int r=lower_bound(x+1,x+n+1,p)-x,l=r-1;
    bool f=0;
    s+=p-x[l];
    while(1){
        int p;
        p=fst(r,k);
        if(p==r&&f) return k;
        if(x[p]-x[l]>s){
            if(x[r-1]-x[l]>s) return k;
            return S[upper_bound(x+1,x+n+1,x[l]+s)-x-1]-S[r-1]+k;
        }
        s-=x[p]-x[l],k+=S[p-1]-S[r-1],r=p;
        p=lst(l,k);
        if(p==l&&f) return k;
        if(x[r]-x[p]>s){
            if(x[r]-x[l+1]>s) return k;
            return S[l]-S[lower_bound(x+1,x+n+1,x[r]-s)-x-1]+k;
        }
        s-=x[r]-x[p],k+=S[l]-S[p],l=p;
        f=1;
    }
}
void solve(){
    cin>>n>>q,n+=2;
    for(int i=2;i<n;i++)cin>>a[i];a[1]=a[n]=inf;
    for(int i=2;i<n;i++)cin>>x[i];x[1]=-inf,x[n]=inf;
    for(int i=1;i<=n;i++) S[i]=S[i-1]+a[i],stb[i][0]=a[i]-S[i-1],stf[i][0]=a[i]+S[i];
    for(int j=1,k=2;k<=n;j++,k<<=1){
        for(int i=1;i+k-1<=n;i++)
            stb[i][j]=max(stb[i][j-1],stb[i+(k>>1)][j-1]);
        for(int i=k;i<=n;i++)
            stf[i][j]=max(stf[i][j-1],stf[i-(k>>1)][j-1]);
    }
    while(q--){
        int k,p,s;
        cin>>k>>p>>s;
        cout<<solve(p,k,s)<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>cid>>T;
    while(T--) solve();
    return 0;
}/*
0 1
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
*/