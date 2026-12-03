#include<bits/stdc++.h>
using namespace std;

#define int long long

int C,T;

int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}



void clear(){

}

void solve(){
    int a,b;
    cin>>a>>b;
    if(b<a){
        swap(a,b);
    }
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    int c=b-a;
    int ans=4e18;
    for(int i=1;i*i<=c;++i){
        if(c%i==0){
            int kb=(b+i-1)/i*i;
            int ka=kb-b+a;
            ans=min(ans,lcm(ka,kb));
            kb=(b+(c/i)-1)/(c/i)*(c/i);
            ka=kb-b+a;
            ans=min(ans,lcm(ka,kb));
        }
    }
    cout<<ans<<"\n";
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        clear();
        solve();
    }
}