#include<bits/stdc++.h>
#define int long long
#define min(a,b) (a<b?a:b)
using namespace std;
const int /*N=2e5+10,*/INF=8e18;
int a,b,ans=INF;
//int mp[N],p=0;
int gcd(int a,int b){return (b==0?a:gcd(b,a%b));}
void sol(int t){int x=(t)-((a-1)%t)-1;ans=min(ans,1ll*(a/t+(x!=0))*(b/t+(x!=0))*t/*<<'\n'???不是这玩意是怎么过编的？？*/);/*cout<<t<<' '<<1ll*t*(a/t+(x!=0))*(b/t+(x!=0))<<'\n';*/}
signed main(){ios::sync_with_stdio(0);cin.tie(0);freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);int c,TTTTT;cin>>c>>TTTTT;while(TTTTT--){

    cin>>a>>b;if(a==b){cout<<a<<'\n';continue;}if(a>b)swap(a,b);
    ans=INF;
    int d=b-a;
    for(int i=1;i*i<=d;i++){//for(auto t:{d%t=0})
        if(!(d%i)){
            sol(i);
            sol(d/i);
        }
    }
    cout<<ans<<'\n';


}return 0;}

    /*for(int x=0;x<=999;x++){
        int t=1ll*(a+x)*(b+x)/gcd(a+x,b+x);
        cout<<x<<' '<<t<<'\n';
        if(ans>=t){
            cout<<"\n!!!"<<x<<"\n";
            ans=t;
        }
    }
    cout<<ans<<"\n\n\n";*/

/*

样例确实是都过了，但大家觉得我会挂分吗;^^)
不安desu了

还有我会打中文了我好厉害

*/
