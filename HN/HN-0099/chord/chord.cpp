#include<bits/stdc++.h>
std::string __name__ = "chord";
using namespace std;
using ll=long long;
constexpr long long N=1e5,M=1e5,V=1e9,S_N=31623;
long long n,m,C,T,ans,w,tot;
vector<ll> p;
vector<pair<int,ll>> mxl;
bitset<N+5> not_p;
void dfs(const int x=0,const ll sum=1)
{
    if(tot&&sum>=tot) return;
    if(x==mxl.size())
    {

//        cout<<T<<":"<<sum+w<<"\n";
        auto k=(long long)ceil(n*1.0/sum);
        ans=min(ans,(k*sum+w)*k);
        return;
    }
    ll ret=1;
    for(int i=0;i<=mxl[x].first;i++,ret*=mxl[x].second)
    {
        dfs(x+1,sum*ret);
    }
}
int main()
{
	freopen((__name__+".in").c_str(),"r",stdin);
	freopen((__name__+".out").c_str(),"w",stdout);
    cin>>C>>T;

    for(ll i=2;i<=S_N+1;i++)
    {
        if(!not_p[i]) p.push_back(i);

        for(ll j=0;j<p.size()&&i*p[j]<=S_N+1;j++)
        {
            not_p[i*p[j]]=1;
            if(i%p[j]==0) break;
        }
    }

    for(;T>0;T--)
    {
        cin>>n>>m;
        if(n>m) swap(n,m);
        mxl.clear();
        ans=n/__gcd(n,m)*m;w=m-n;
        if(n==m)
        {
            cout<<n<<"\n";
            continue;
        }

        {
            ll t=w;
            for(auto &i:p)
            {
                int cnt=0;
                for(;t%i==0;++cnt,t/=i);
                mxl.push_back(make_pair(cnt,i));
            }
            if(t) mxl.push_back(make_pair(1,t));
        }

        dfs();
        cout<<ans<<"\n";
    }
	return 0;
}
