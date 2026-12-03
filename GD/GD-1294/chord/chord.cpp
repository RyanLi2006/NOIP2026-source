#include<bits/stdc++.h>
using namespace std;
const long long Inf=1000000000000000;
const int Max=10000;
int cid,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>T;
    while(T--){
        long long a,b,x,ans=Inf;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b)swap(a,b);
        x=b-a;
        if(x<a){
            for(int i=a;i<=b;++i){
                ans=min(ans,1ll*i/__gcd(1ll*i,i+b-a)*(i+b-a));
            }
            cout<<ans<<'\n';
            continue;
        }
        for(int i=1;1ll*i*i<=x;++i){
            if(x%i==0){
                long long z=x;
                while(z%i==0){
                    if(z>=a)ans=min(ans,z);
                    else break;
                    if(i==1)break;
                    z/=i;
                }
            }
        }
        if(ans!=Inf)cout<<min(a/__gcd(a,b)*b,ans+b-a)<<'\n';
        else cout<<a/__gcd(a,b)*b<<'\n';
    }
    return 0;
}
/*
当 |b-a|>=a 时就是找一个数 x 满足 (|b-a|%x==0) 且 x>=a。  
答案就是 x+|b-a|
当 |b-a|<a 时
*/
