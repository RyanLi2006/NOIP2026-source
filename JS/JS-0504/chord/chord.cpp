#include<iostream>
#include<vector>
#include<climits>
#define int long long
using namespace std;

int c,t;

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        long long c=a-b;
        if(c==0)
        {
            cout<<a<<'\n';
            continue;
        }
        if(c==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        else
        {
            long long minn=LLONG_MAX;
            vector<long long> v;
            for(int i=1;i*i<=c;i++)
            {
                if(c%i==0)
                {
                    v.push_back(i);
                    if(i*i!=c)  v.push_back(c/i);
                }
            }
            for(auto &x:v)
            {
                long long cur=(a+x-1)/x*x;
                long long k=cur-a;
                minn=min(minn,cur/x*(b+k));
            }
            cout<<minn<<'\n';
        }
    }
    return 0;
}
