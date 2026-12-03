#include<bits/stdc++.h>
using namespace std;
#define int long long
int _,C;

void solve(){
    int a,b;
    cin>>a>>b;
    int g=__gcd(a,b);
    int l=a/g*b;
    if(a<b) swap(a,b);
    if(a%b==0){
        cout<<a<<'\n';
        return;
    }
    a/=g;b/=g;

    int d=a-b;
    int ans=9e18;
    for(int i=1;i*i<=d;i++){
        //cout<<"i="<<i<<' '<<(a/(d/i)+1)*(d/i)*(b/(d/i)+1)<<endl;
        if(d%i) continue;
        ans=min(ans,(a/i+1)*i*(b/i+1));
        ans=min(ans,(a/(d/i)+1)*(d/i)*(b/(d/i)+1));
    }
    cout<<min(ans*g,l)<<'\n';
}

void solve1(){
    int ans=9e18;
    int a,b;
    cin>>a>>b;
    int g=__gcd(a,b);
    int l=a/g*b;
    if(a<b) swap(a,b);
    for(int i=0;i<=l;i++){
        //cout<<'*'<<i<<'\n';
        int x=a+i,y=b+i;
        ans=min(ans,x/__gcd(x,y)*y);
    }
    cout<<ans<<'\n';
}
void solveA(){
    int a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    cout<<a*b<<'\n';
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>_;
    while(_--){
        if(C==0) solve();
        else if(C>=10&&C<=12) solveA();
        else if(C<=9) solve1();
        else solve();
    }
    return 0;
}
