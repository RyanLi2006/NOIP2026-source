#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        long long k=a-b;
        long long ans=a*b/__gcd(a,b);
        long long xa=k-(b%k);
        ans=min(ans,(a+xa)*(b+xa)/__gcd(a+xa,b+xa));
        for(int i=2;i*i<=k;i++){
            if(k%i==0){
                long long x=i-(b%i);
                if(x==i){
                    x=0;
                }
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                long long c=k/i;
                long long y=c-(b%c);
                if(y==c){
                    y=0;
                }
                ans=min(ans,(a+y)*(b+y)/__gcd(a+y,b+y));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
