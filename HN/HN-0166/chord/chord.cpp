#include<iostream>
#include<cmath>
using namespace std;
typedef long long ll;
int c,t;
int a,b;
int gcd(int x,int y)
{
    if(!y)return x;
    return gcd(y,x%y);
}
ll solve1()
{
    ll ans=1LL*a/gcd(a,b)*b;
    for(int i=1;i<=a-b;i++){
        ll res=1LL*(a+i)/gcd(a+i,b+i)*1LL*(b+i);
        if(res<0)cout<<i<<endl;
        ans=min(ans,res);
    }
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(c<=15)
        {
            ll ans=solve1();
            cout<<ans<<endl;
        }else if(c<=20)
        {
            ll ans=1LL*a/gcd(a,b)*b;
            if(a-b<=1e4)ans=solve1();
            else
            {
                ll d=a-b;
                ll nb=(b%d==0?b:b/d*d+d);
                for(int i=2;i<=sqrt(nb);i++){
                    if(nb%i==0)
                    {
                        ll a1=((nb/i)>=b?nb/i:0x3f3f3f3f3f3f3f3f),a2=(((i)>=b?i:0x3f3f3f3f3f3f3f3f));
                        nb=min(nb,min(a1,a2));
                    }
                }
                ll na=nb+d;
                ll res=1LL*na/gcd(na,nb)*1LL*nb;
                ans=min(ans,res);
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
