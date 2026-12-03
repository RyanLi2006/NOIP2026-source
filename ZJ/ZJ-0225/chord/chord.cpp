#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,T;
int a,b;
vector<int> p;
bool np[100005];

map<int,int> fact(int n)
{
    map<int,int> res;
    for(int i : p)
    {
        while(n % i == 0)
        {
            res[i]++;
            n /= i;
        }
    }
    if(n - 1) res[n]++;
    return res;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    for(int i = 2;i <= 100000;i++)
    {
        if(!np[i]) p.emplace_back(i);
        for(int j : p)
        {
            if(i * j > 100000) break;
            np[i * j] = true;
            if(i % j == 0) break;
        }
    }
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a == b)
        {
            cout<<a<<"\n";
            continue;
        }
        // cerr<<"a="<<a<<"\n";
        // cerr<<"b="<<b<<"\n";
        int tmp = max(a,b) - min(a,b);
        if(tmp <= min(a,b)) goto jmp;
        if(true)
        {
            auto x = fact(tmp);
            set<int> fc;
            fc.emplace(1);
            for(auto [a,b] : x)
            {
                for(int i = 1;i <= b;i++)
                {
                    set<int> fctmp;
                    for(int j : fc) fctmp.emplace(j * a);
                    for(int j : fctmp) fc.emplace(j);
                }
            }
            auto it = fc.lower_bound(min(a,b));
            // cerr<<"tmp="<<tmp<<"\n";
            tmp = *it;
            // cerr<<"tmp="<<tmp<<"\n";
        }
        jmp:
        int _a = (a + tmp - 1) / tmp * tmp;
        int _b = (b + tmp - 1) / tmp * tmp;
        // cerr<<"_a="<<_a<<"\n";
        // cerr<<"_b="<<_b<<"\n";
        int ans = _a * _b / __gcd(_a,_b);
        cout<<ans<<"\n";
    }
}