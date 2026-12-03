#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+12;
ll c,T,a,b;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        ll t=abs(a-b);
        ll minn=1e18;
        for(ll i=1;i*i<=t;i++)
        {
            if(t%i==0)
            {
                ll g=t/i;
                ll kd=t/g;
                ll d=(b%g?b/g+1:b/g);
                ll k=d+kd;
                while(__gcd(d,k)!=1)d++,k++;
                ll lcmm=(d*g*k*g)/g;
                minn=min(minn,lcmm);
                if(t/i!=i)
                {
                    g=i;
                    kd=t/g;
                    d=(b%g?b/g+1:b/g);
                    k=d+kd;
                    while(__gcd(d,k)!=1)d++,k++;
                    lcmm=(d*g*k*g)/g;
                    minn=min(minn,lcmm);
                }
            }
        }
        cout<<minn<<'\n';
    }
    return 0;
}
//big#Surprise@26
/*
T1
a-b=g(k-d)
mei ju g wei a-b de ying shu
jie jue!

09:01  ACACAC!!!!!
*/
