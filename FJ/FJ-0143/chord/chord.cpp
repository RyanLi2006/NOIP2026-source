#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int oc,T;ll a,b,c,x;
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>oc>>T;
    while(T--){
        cin>>a>>b; if(a>b)swap(a,b);
        c=b-a;
        if(c>a){
            x=-1;
            for(ll i=a;i*i<=c;i++)if(x<0&&c%i==0)x=i;
            for(ll i=min(ll(sqrt(c)),c/a);i>=1;i--)if(x<0&&c%i==0)x=c/i;
            cout<<c+x<<'\n';
        }
        else if(c>0){
            x=(a+c-1)/c;cout<<x*(x+1)*c<<'\n';
        }
        else cout<<b<<'\n';
    }
    return 0;
}
/*
cai xu yu a ~
he shi cai neng shi huai
*/