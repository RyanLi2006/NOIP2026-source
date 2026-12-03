#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    ll ans=0;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            ans=a;
        }else if(abs(a-b)==1){
            ans=a*b;
        }else{
            for(ll x=0;x<=1e8;x++){
                ll nowa=a+x;
                ll nowb=b+x;
                if((nowa>=nowb&&nowa%nowb==0)||(nowa<=nowb&&nowb%nowa==0)){
                    ans=max(nowa,nowb);
                    break;
                }else{
                    continue;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
