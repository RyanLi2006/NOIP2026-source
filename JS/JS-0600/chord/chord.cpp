#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int d,k,ans;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        d=b-a;
        if(d==0)cout<<b<<'\n';
        else if(a<=d){
            ans=d;
            for(int i=1;i<=sqrt(d);i++){
                if(d%i!=0)continue;
                if(i>=a)ans=min(ans,i);
                if(d/i>=a)ans=min(ans,d/i);
            }
            cout<<(d/ans+1)*ans<<'\n';
        }else if(a%d==0){
            k=a/d;
            cout<<k*(k+1)*d<<'\n';
        }
        else{
            k=a/d+1;
            cout<<k*(k+1)*d<<'\n';
        }
    }
    return 0;
}
//g++ chord.cpp -o chord -std=c++14 -O2 -Wall -Wextra -Wshadow