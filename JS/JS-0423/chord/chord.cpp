#include<iostream>
using namespace std;
using ll=long long;
int c,T;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        ll d=b-a;
        if(a==d){
            cout<<b<<'\n';
            continue;
        }
        if(a>d){
            if(a%d==0)cout<<(a/d)*(a/d+1)*d<<'\n';
            else cout<<(a/d+1)*(a/d+2)*d<<'\n';
            continue;
        }
        ll ans=d;
        for(int i=1,j;i*i<=d;i++){
            if(d%i==0){
                j=d/i;
                if(i>=a&&i<ans)ans=i;
                if(j>=a&&j<ans)ans=j;
            }
        }
        ans=ans*(d/ans+1);
        cout<<ans<<'\n';
    }
}
