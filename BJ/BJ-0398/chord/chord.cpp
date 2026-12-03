#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(ll x,ll y){
    if(y==0)return x;
    return f(y,x%y);
}
ll a,b,c,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    ll k,x,y,i,j,ans;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b-a==0){
           cout<<a<<endl;
           continue;
        }
        k=f(a,b);
        x=a/k;
        y=b/k;
        j=1;
        if(y-x>x){
            j=(y-x)/x;
            if((y-x)%j)j=1;
        }
        i=x%((y-x)/j);
        ans=min(x*y,(x+((y-x)/j)-i)*(y+((y-x)/j)-i)/((y-x)/j));
        cout<<ans*k<<endl;
    }
    return 0;
}
