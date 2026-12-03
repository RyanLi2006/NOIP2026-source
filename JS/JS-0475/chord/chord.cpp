#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define bug cout<<"lb"<<'\n'
const int maxn=1e4+10,INF=0x3f3f3f3f;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){cout<<b<<'\n';continue;}
        if(a==b){cout<<a<<'\n';continue;}
        int res=b-a;
        int cha=b-a;
        ll ans=(ll)a*b;
        if(res>a&&res%(res/a)==0){int x=res/(res/a);res=x;}
        a=a/res*res+(a%res==0?0:res);
        b=a+cha;
        cout<<min((ll)a*b/__gcd(a,b),ans)<<'\n';
    }
    return 0;
}
