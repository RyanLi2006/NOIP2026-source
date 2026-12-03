#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int _,t;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>_>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0)cout<<b<<endl;
        else{
            ll c=b-a,ans=a*b;
            if(a<c){
                ll mn=c;
                for(int i=1;i*i<=c;++i){
                    if(c%i)continue;
                    if(i>=a){
                        mn=i;break;
                    }else if(c/i>=a)mn=min(mn,c/i);
                }
                ans=mn+c;
            }else{
                ll i=((a-1)/c+1)*c;
                ans=i*(i+c)/c;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}