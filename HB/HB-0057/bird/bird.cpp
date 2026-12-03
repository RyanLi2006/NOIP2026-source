#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,m=1e9+7;
int n,p,a[N];
ll pw[N];
int st[N];
map<vector<int>,int> mp;
bool nxt()
{
    st[1]++;
    for(int i=1;i<=n;i++)
    {
        if(st[i]>n)
        {
            st[i]=0;
            st[i+1]++;
        }
    }
    return !st[n+1];
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>p;
        mp.clear();
        pw[0]=1ll;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            pw[i]=pw[i-1]*p%m;
            st[i]=0;
        }
        st[n+1]=0;
        ll ans=0;
        do
        {
            bool fl=1;
            for(int i=1;fl&&i<=n;i++)
            {
                if(st[i]&&!st[st[i]])
                {
                    fl=0;
                    break;
                }
                if(st[i])
                {
                    for(int j=st[i];j<i;j++)
                    {
                        fl&=st[j]&&st[j]<i;
                    }
                }
                else
                {
                    for(int j=1;j<i;j++)
                    {
                        fl&=(!st[j]||st[j]<i);
                    }
                    for(int j=i+1;j<=n;j++)
                    {
                        fl&=(!st[j]||st[j]>i);
                    }
                }
            }
            if(fl)
            {
                vector<int> tmp;
                for(int i=1;i<=n;i++)
                {
                    tmp.push_back(st[i]?st[i]:a[i]);
                }
                mp[tmp]=1;
            }
        }while(nxt());
        for(auto k:mp)
        {
            ll tmp=1;
            for(int x:k.first)
            {
                tmp=tmp*pw[x]%m;
                // cout<<x<<" ";
            }
            // cout<<tmp<<"\n";
            ans=(ans+tmp)%m;
        }
        cout<<ans<<"\n";
    }
    return 0;
}