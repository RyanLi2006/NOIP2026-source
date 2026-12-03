#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N],b[N],y[N],ti[N],s[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>ti[i];
    for(int i=1;i<=q;i++){
        int r=lower_bound(x+1,x+1+n,y[i])-x,l=r-1;
        int L=l,R=r,res=b[i],nowk=y[i],t=ti[i];
        while(1){
            while(R<=n&&res>=a[R]&&x[R]-nowk<=t) t-=x[R]-nowk,nowk=x[R],res+=a[R++];
            if(R==n+1||x[R]-nowk>t) break;
            t-=x[R]-nowk,nowk=x[R];
            while(L>=1&&res>=a[L]&&nowk-x[L]<=t) t-=nowk-x[L],nowk=x[L],res+=a[L--];
            if(L==0||nowk-x[L]>t) break;
            t-=nowk-x[L],nowk=x[L];
            if(L==l&&R==r) break;
            l=L;r=R;
        }
        if(i<q) cout<<res<<' ';
        else cout<<res<<'\n';
    }
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}