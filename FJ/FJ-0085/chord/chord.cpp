#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll rd(){
    char ch=getchar();
    ll f=1,x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    return x*f;
}
ll C,T;
inline void work(){
    ll a,b;
    a=rd();b=rd();
    if(a>b)swap(a,b);
    ll ans=a*b/__gcd(a,b);
    ll y=b-a;
    if(y-a<0){
        for(int i=1;i<=5e5;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        cout<<ans<<'\n';
        return ;
    }
    for(int i=1;i<=5e5;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
    if(y-a>=0)ans=min(ans,2*y);
    cout<<ans<<'\n';
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    C=rd();T=rd();
    while(T--){
        work();
        // clear();
    }
    return 0;
}