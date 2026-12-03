#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int get(int x,int y,int w){
    int add=(w-x%w)%w;
    x+=add,y+=add;
    return x/__gcd(x,y)*y;
}
void mainb(){
    cin>>a>>b;
    if(a==b) return cout<<a<<"\n",void();
    if(a>b) swap(a,b);
    int x=b-a,ans=a/__gcd(a,b)*b;
    for(int i=1;i*i<=x;i++)if(x%i==0){
        ans=min(ans,get(a,b,i));
        if(i*i!=x) ans=min(ans,get(a,b,x/i));
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;cin>>T>>T;
    while(T--) mainb();
}
