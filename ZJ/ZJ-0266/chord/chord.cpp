#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
#define inf 1000000000000000000
#define vec vector<ll>
#define pii pair<ll,ll>
#define all(x) x.begin(),x.end()
#define lowbit(x) (x&(-x))

using namespace std;

ll max(ll a,ll b){return (a<b?b:a);}
ll min(ll a,ll b){return (a>b?b:a);}
ll ksm(ll a,ll d,ll mo=mod){ll ans=1;a%=mo;for(;d;d>>=1){if(d&1)ans=ans*a%mo;a=a*a%mo;}return ans;}

ll a,b,ans,t1;

void solve(ll c=0){
    cin>>a>>b;
    if(a>b)swap(a,b);
    ans=a*b/__gcd(a,b);
    for(ll i=1;i*i<=b-a;i++){
        if((b-a)%i==0){
            if(a%i==0){
            }else{
                t1=(i-a%i);
                ans=min(ans,(a+t1)/__gcd(a+t1,b+t1)*(b+t1));
            }
            if(a%((b-a)/i)==0){
            }else{
                t1=(((b-a)/i)-a%((b-a)/i));
                ans=min(ans,(a+t1)/__gcd(a+t1,b+t1)*(b+t1));
            }
        }
    }
    cout<<ans<<'\n';
}

int main(){
//   system("fc chord6.ans chord.out");return 0;
    // freopen("chord6.in","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

    ll c,t;
    for(cin>>c>>t;t;t--)
    solve(c);

    return 0;
}

/*
就是在问
\min_{i=0}((a+i)(b+i)/gcd(a+i,b+i))
=\min_{i=0}((a+i)(b+i)/gcd(a+i,b-a))
所以gcd(a+i,b-a)一定是b-a的因数。枚举这个gcd，然后i越小越好。
不是咋一上来考数论
0 7
5 11
9 9
8 3
1 8
4 13
999999999 1000000000
398999 1198999

  900000001
  999999991
10999998900
100*9*12222221
*/