/*
min(lcm(a+x,b+x))=min((a+x)*(b+x)/gcd(a+x,b-a))
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
int lc(int a,int b){
    return a*b/__gcd(a,b);
}
int ton[maxn],cnt;
void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    int gc=__gcd(a,b),d=b-a;
    if(a==1){
        cout<<b<<'\n';
        return;
    }
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            if(i*i!=d) ton[++cnt]=d/i;
            ton[++cnt]=i;
        }
    }
    int ans=a*b/gc;
    sort(ton+1,ton+cnt+1);
    for(int i=1;i<=cnt;i++){
        if(ton[i]>=a) ans=min(ans,ton[i]+d);
        else{
            int k=((a-1)/ton[i]+1)*ton[i]-a;
            ans=min(ans,(a+k)*(b+k)/ton[i]);
        }
        ton[i]=0;
    }
    cnt=0;
    cout<<ans<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}