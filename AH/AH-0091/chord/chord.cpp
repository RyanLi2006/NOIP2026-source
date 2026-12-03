#include<bits/stdc++.h>
#define int long long
#define ffor(i,a,b) for(int i=(a);i<=(b);i++)
#define fford(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
#define pii pair<int,int>
#define inf 1e15
using namespace std;
constexpr int N=1e5+5;

int c,t,a,b;

int solve(){
    cin>>a>>b;int ans=a*b/__gcd(a,b);
    if(a==b) return a;
    if(a<b) swap(a,b);
    int dif=a-b;
    ffor(i,1,10*sqrtl(max(a,b))){
        if(dif%i==0){
            int div=dif/i;
            if(div-b>=0){
                ans=min(ans,(a+div-b)*(div)/__gcd(a+div-b,div));
            }
            if(i-b>=0){
                ans=min(ans,(a+i-b)*(i)/__gcd(a+i-b,i));
            }
        }
    }
//    ffor(i,1,1e7){
//        ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
//    }
    return ans;
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) cout<<solve()<<endl;
    return 0;
}
