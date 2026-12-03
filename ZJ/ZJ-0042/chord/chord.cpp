#include<bits/stdc++.h>
using namespace std;
#define ll long long
int id,T,a,b; ll ans;
void chk(int x){
    ll na=1LL*((a+x-1)/x)*x;
    ll res=1LL*na*((ll)b+na-a)/x;
    ans=min(ans,res);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin>>id>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int d=b-a; ans=2000000000000000000LL;
        for(int i=1;i*i<=d;i++)if(d%i==0) chk(i),chk(d/i);
        cout<<ans<<'\n';
    }
    return 0;
}