#include<bits/stdc++.h>
using namespace std;
namespace a111{
    typedef long long ll;
    ll gcd(ll x,ll y)
    {
        if(x<y)
        {
            x^=y;
            y^=x;
            x^=y;
        }
        return (x%y==0)?(y):(gcd(y,x%y));
    }
    bool is(ll k)
    {
        for(int i=2;i*i<=k;i++)
        {
            if(k%i==0)return false;
        }
        return true;
    }
    vector<ll> cc(ll a)
    {
        ll t=a;
        vector<ll> k;
        for(ll i=2;i<=a&&t-1;i++)
        {
            while(t%i==0)
            {
                k.push_back(i);
                t/=i;
            }
        }
        return k;
    }
    void solve()
    {
        ll a,b;
        cin>>a>>b;
        ll c=abs(a-b);
        if(c==1)
        {
            cout<<a*b<<endl;
            return;
        }
        if(c==0||gcd(a,b)==a)
        {
            cout<<max(a,b)<<endl;
            return;
        }
        if(a==0||b==0)
        {

            a++;
            b++;
        }
        if(is(abs(a-b)))
        {
            ll d=c-a%c;
            cout<<(a+d,b+d)<<endl;
        }
        ll d=c-a%c;
        ll e=max(a+d,b+d);
        for(int i=min(a,b);i-min(a,b)<=d;i++)
        {
            if(gcd(i,i+c)==i)
            {
                cout<<i+c<<endl;
                return;
            }
        }
        cout<<e<<endl;
    }
    void a()
    {
        ll a,b;
        cin>>a>>b;
        ll c=abs(a-b);
        if(a==1||b==1)
        {
            cout<<max(a,b)<<endl;
            return;
        }
        if(c==1)
        {
            cout<<a*b<<endl;
            return;
        }
        if(c==0||gcd(a,b)==a)
        {
            cout<<max(a,b)<<endl;
            return;
        }
        if(a==0||b==0)
        {

            a++;
            b++;
        }
        if(is(abs(a-b)))
        {
            ll d=c-a%c;
            cout<<max(a+d,b+d)<<endl;
            return;
        }
        ll d=c-a%c;
        if(max(a+d,b+d)%min(a+d,b+d)!=0)
        {
            int sss=gcd(max(a+d,b+d),min(a+d,b+d));
            cout<<(a+d)*(b+d)/sss<<endl;
            return;
        }
        ll e=max(a+d,b+d);
        ll aa=min(a,b);
        ll bb=max(a,b);
        ll ans=e;
        for(ll k=e/(aa+d);k<=bb/aa&&(k-1);k++)
        {
            if((bb-k*aa)%(k-1)==0)
            {
                ans=b+(bb-k*aa)/(k-1);
            }
        }
        cout<<ans<<endl;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--)
        a111::a();
    return 0;
}

