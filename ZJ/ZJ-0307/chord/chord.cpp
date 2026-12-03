#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int get_gcd(int x,int y){
    return !y?x:get_gcd(y,x%y);
}
ll get_lcm(int x,int y){
    return (1ll*x)*(1ll*y)/(1ll*get_gcd(x,y));
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a%b==0){
        cout<<a<<'\n';
        return;
    }
    int k=a-b;
    ll res=get_lcm(a,b);
    for(int d=1,x,y,dd;d*d<=k;++d){
        if(k%d==0){
            dd=k/d;
            x=a+(d-a%d)%d;
            y=b+(d-b%d)%d;
            res=min(res,get_lcm(x,y));
            x=a+(dd-a%dd)%dd;
            y=b+(dd-b%dd)%dd;
            res=min(res,get_lcm(x,y));
        }
    }
    cout<<res<<'\n';
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int _=1,c;cin>>c>>_;
    while(_--)solve();
    return 0;
}