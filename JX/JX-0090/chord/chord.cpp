#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e4+10,M=1e5+10;
int a,b,ans;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b||a%b==0){
            cout<<a<<"\n";
            continue;
        }
        else if(abs(a-b)==1){
            cout<<a*b<<"\n";
        }
        else if(abs(a-b)<=1000000){
            ans=__detail::__lcm(a,b);
            for(int i=1;i<=M;i++){
                ans=min(ans,__detail::__lcm(a+i,b+i));
            }
            for(int i=-N;i<=M;i++){
                if(a-i<=0)break;
                ans=min(ans,__detail::__lcm(a+a-i,b+a-i));
            }
            cout<<ans<<"\n";
        }
        else{
            ans=__detail::__lcm(a,b);
            for(int i=1;i<=N;i++){
                ans=min(ans,__detail::__lcm(a+i,b+i));
            }
            for(int i=-N;i<=N;i++){
                if(a-i<=0)break;
                ans=min(ans,__detail::__lcm(a+a-i,b+a-i));
            }
            for(int i=-N;i<=N;i++){
                if(b-i<=0)break;
                ans=min(ans,__detail::__lcm(a+b-i,b+b-i));
            }
            for(int k=1;k<=5;k++){
                for(int i=-N;i<=N;i++){
                    int x=(a-b)/5*k+i;
                    if(x<=0)break;
                    ans=min(ans,__detail::__lcm(a+x,b+x));
                }
            }
            cout<<ans<<"\n";
        }
    }

    return 0;
}

