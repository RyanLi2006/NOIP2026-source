#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,T;
int gcd(int x,int y){
    if(y==0)return x;
    return gcd(y,x%y);
}
void solve(){
    int a,b;
    cin>>a>>b;
    int tmp = abs(a-b);
    int ans = a*b/gcd(a,b);
    for(int i = 1;i*i<=tmp;i++){
        if(tmp%i!=0)continue;
        int d1 = i;
        int d2 = tmp/i;
        int num = (d1-a%d1)%d1;
        ans = min(ans,(a+num)*(b+num)/d1);
        num = (d2-a%d2)%d2;
        ans = min(ans,(a+num)*(b+num)/d2);
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cid>>T;
    while(T--)solve();


    return 0;
}