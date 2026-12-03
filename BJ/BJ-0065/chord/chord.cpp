#include<bits/stdc++.h>
using namespace std;
int id,T;
long long a,b,c,d,x,ans;
void check(){
    x=(b%c)?(c-b%c):0;
    ans=min(ans,(a+x)*(b+x)/c);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    cin>>id>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        d=a-b;
        ans=a*b/__gcd(a,b);
        int sq=sqrt(d);
        for(int i=1;i<=sq;i++){
            if(d%i)continue;
            c=i;check();
            c=d/i;check();
        }
        cout<<ans<<'\n';
    }
    return 0;
}