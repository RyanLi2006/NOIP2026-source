#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,INF=4e18;
int A,B,d[N],tol;
inline void solve(){
    cin>>A>>B;
    if(A==B){cout<<A<<'\n';return;}
    if(A<B)swap(A,B);
    int n=A-B;
    for(int i=1;i*i<=n;i++){
        if(n%i)continue;
        d[++tol]=i;
        if(i*i!=n)d[++tol]=n/i;
    }
    sort(d+1,d+tol+1);
    int ans=INF;
    for(int i=1;i<=tol;i++){
        int x=(A%d[i]?d[i]-A%d[i]:0),k=(B+x)/d[i];
        ans=min(ans,k*(A+x));
    }
    cout<<ans<<'\n';
    return;
}
inline void clr(){
    while(tol)d[tol--]=0;
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;
    while(T--)solve(),clr();
    return 0;
}