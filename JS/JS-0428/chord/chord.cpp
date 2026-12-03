#include<bits/stdc++.h>
#define pcr(i,a,b,c) for(int i=a;i<=b;i+=c)
#define rcp(i,a,b,c) for(int i=a;i>=b;i-=c)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e5+3;
const int mod=98244353;
const ll inf=2e9;
ll n,m;
ll p[N];
ll dec(ll x){
    int i=1;
    while(p[i]!=0) p[i]=0,i++;
    int cnt=0;
    for(i=1;i*i<=x;i++){
        if(i*i==x){
            p[++cnt]=i;
            break;
        }
        if(x%i==0){
            p[++cnt]=i;
            p[++cnt]=x/i;
        }
    }
    sort(p+1,p+cnt+1);
    return cnt;
}
void solve(){
    cin>>n>>m;
    if(n<m) swap(n,m);
    if(n%m==0){
        cout<<n<<"\n";
        return;
    }
    ll diff=n-m;
    if(diff==1){
        cout<<n*m<<"\n";
        return;
    }
    if(diff>=m){
        int cnt=dec(diff);
        while(diff/p[cnt]<m) cnt--;
        ll b=diff/p[cnt];
        ll a=n+b-m;
        cout<<a<<"\n";
        return;
    }else{
        ll k=1,l=1,r=m;
        while(l<=r){
            ll mid=(l+r)>>1;
            if(mid*diff>=m) k=mid,r=mid-1;
            else l=mid+1;
        }
        cout<<diff*k*(k+1)<<"\n";
        return;
    }
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
