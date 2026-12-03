#include <bits/stdc++.h>
#define int long long 
using namespace std;
constexpr int inf=0x3f3f3f3f'3f3f3f3f;
int c,t;
int x,y;
void solve(){
    cin>>x>>y;
    // cout<<x<<' '<<y<<"\n";
    if (x==y){
        cout<<x<<"\n";
        return ;
    }
    if (x>y) swap(x,y);
    // if(y-x==1){
    //     cout<<x*y<<"\n";
    //     return ;
    // }
    int cha=y-x;
    int ans=x/__gcd(x,y)*y;
    // int id;
    for (int i=1;i*i<=cha;i++){
        if (cha%i==0){
            int t1=y%i;
            int t2=i-t1;
            // cout<<t1<<t2;
            int t3,t4;
            // if (i*i!=cha)
            t3=y%(cha/i),t4=cha/i-t3;
            // else t3=t1,t4=t2;
            // ans=min({(x+t1)/__gcd(x+t1,y+t1)*(y+t1),
            // (x+t2)/__gcd(x+t2,y+t2)*(y+t2),ans});
            // if (min((x+t1)/__gcd(x+t1,y+t1)*(y+t1),
            // (x+t2)/__gcd(x+t2,y+t2)*(y+t2))<ans){

            //     ans=min({(x+t1)/__gcd(x+t1,y+t1)*(y+t1),
            //     (x+t2)/__gcd(x+t2,y+t2)*(y+t2),ans});
            //     id=i;
            // }
            // if (min((x+t3)/__gcd(x+t3,y+t3)*(y+t3),
            // (x+t4)/__gcd(x+t4,y+t4)*(y+t4))<ans){

            //     ans=min({(x+t3)/__gcd(x+t3,y+t3)*(y+t3),
            //     (x+t4)/__gcd(x+t4,y+t4)*(y+t4),ans});
            //     id=i;
            //     cout<<"dddd"<<i<<" ";
            //     cout<<t3<<' '<<t4<<"\n";
            // }
            ans=min({(x+t1)/__gcd(x+t1,y+t1)*(y+t1),
            (x+t2)/__gcd(x+t2,y+t2)*(y+t2),ans});
            ans=min({(x+t3)/__gcd(x+t3,y+t3)*(y+t3),
            (x+t4)/__gcd(x+t4,y+t4)*(y+t4),ans});
        }
    }
    cout<<ans<<"\n";
    // cout<<id<<"\n";
    return ;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for (int i=1;i<=t;i++){
        // cout<<i<<"\n***********\n";
        solve();
    }
    return 0;
}