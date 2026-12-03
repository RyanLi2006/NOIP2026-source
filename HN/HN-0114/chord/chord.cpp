#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,us[41],cnt,ans;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a>b)
        swap(a,b);
        int u=(b-a);
        vector<int>vec;
        for(int i=2;i<=sqrt(u);i++)
        {
            while(u%i==0)
            {
                u/=i;
                vec.push_back(i);
            }
        }
        if(u!=1)
        vec.push_back(u);
        cnt=vec.size();
        for(int i=0;i<vec.size();i++)
        {
            us[i+1]=vec[i];
        }
        ans=a*b/__gcd(a,b);
        int s=1;
        for(int i=1;i<=cnt;i++)
        {
            int nw=LLONG_MAX,w=0;
            for(int j=1;j<=cnt;j++)
            {
                if(us[j]==0)
                continue;
                int f=s*us[j];
                int cc=(b/f+1)*f-b;
                if(cc<nw)
                {
                    nw=cc;
                    w=j;
                }
            }
            int f=s*us[w];
            int cc=(b/f+1)*f-b;
            s=f;
            us[w]=0;
            int val=(b+cc)/__gcd(b+cc,a+cc)*(a+cc);
            ans=min(ans,val);
        }
        cout<<ans<<'\n';
    }
    return 0;
}