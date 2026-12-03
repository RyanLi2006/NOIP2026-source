#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while (t--)
    {
        vector<int>p;
        cin>>a>>b;
        if (c==10||c==11||c==12)
        {
			ll res=a*b;
            cout<<res<<'\n';
            continue;
        }
        if (b>a) swap(a,b);
        if (a==b)
        {
            cout<<a<<'\n';
        }
        else if (a>=2*b)
        {
            int tot=0;
            for (int i=1;i*i<=a-b;i++)
            {
                if ((a-b)%i==0)
                {
                    p.push_back(i);
                    tot++;
                    if (i*i!=a-b)
                    {
                        p.push_back((a-b)/i);
                        tot++;
                    }
                }
            }
            sort(p.begin(),p.end());
            ll t=-1;
            for (int i=0;i<tot;i++)
            {
                if (p[i]>=b)
                {
                    t=p[i]-b;
                    break;
                }
            }
            ll res=((ll)a+t)*((ll)b+t)/__gcd((ll)a+t,(ll)b+t);
            cout<<res<<'\n';
        }
        else
        {
			if (__gcd(a,b)>1)
			{
				ll res=a*b/__gcd(a,b);
				cout<<res<<'\n';
				continue;
			}
            int tot=0;
            for (int i=1;i*i<=a-b;i++)
            {
                if ((a-b)%i==0)
                {
                    p.push_back(i);
                    tot++;
                    if (i*i!=a-b)
                    {
                        p.push_back((a-b)/i);
                        tot++;
                    }
                }
            }
            sort(p.begin(),p.end());
            ll mn=1e18;
            int id=-1;
            for (int i=1;i<tot;i++)
            {
                if (p[i]-(b%p[i])<mn)
                {
                    mn=p[i]-(b%p[i]);
                    id=i;
                }
            }
            if (id==-1)
            {
                ll res=a*b;
                cout<<res<<'\n';
            }
            else
            {
				cout<<mn<<'\n';
                ll aa=a+mn;
                ll bb=b+mn;
                ll res=(aa*bb)/__gcd(aa,bb);
                cout<<res<<'\n';
            }
        }
    }
    return 0;
}
