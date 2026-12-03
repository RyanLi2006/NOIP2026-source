#include<bits/stdc++.h>
#define MOD 998244353
#define int long long
#define REP(i,a,n) for(int i=(a);i<(int)(n);++i)
#define pb push_back
#define all(v) v.begin(),v.end()
#define pii pair<int,int>
using namespace std;
int ans;
void check(int x,int y){ans=min(ans,x/__gcd(x,y)*y);}
void Main(){
    int a,b;
    cin>>a>>b;
    ans=a*b/__gcd(a,b);
    if(a<b)swap(a,b);
    a-=b;
    for(int i=1;i*i<=a;++i)if(a%i==0){
        int t=(b+i-1)/i;
        check(t*i,t*i+a);
        int x=a/i;
        t=(b+x-1)/x;
        check(t*x,t*x+a);
    }
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    int tc=1;
    cin>>tc>>tc;
    while(tc--)Main();
    return 0;
}