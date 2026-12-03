#include<bits/stdc++.h>
using namespace std;
const int N=2e6+50;
#define ll long long
ll a,b,mini,maxi;
ll g(int x,int y){
    if(x%y==0)return y;
    if(x<y)swap(x,y);
    return g(y,x%y);
}
void solve(){
    cin>>a>>b;
    maxi=max(a,b),mini=min(a,b);
    if(maxi%mini==0){
        cout<<maxi<<"\n";
        return ;
    }
    ll d=maxi-mini;
    if(d==0)cout<<a<<"\n";
    else{
        if(d>mini){
            ll ans=1145141919810;
            for(ll i=1;i*i<=d;i++){
                if(d%i==0){
                    if(i>mini)ans=min(ans,i-mini);
                    if(d/i>mini)ans=min(ans,d/i-mini);
                }
            }
            cout<<maxi+ans<<"\n";
        }
        else{
            ll x=d*ceil(mini*1.0/d)-mini;
            cout<<(a+x)*(b+x)/g(a+x,b+x)<<"\n";
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--){solve();}
    return 0;
}
/*
900000001 999999991
 99999990
*/