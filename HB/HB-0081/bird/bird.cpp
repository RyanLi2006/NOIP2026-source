#include <bits/stdc++.h>
#define N 5005
#define P 1000000007
#define int long long
using namespace std;
int n,p,a[N];

set<vector<int> >s; 
void Mobius(vector<int>v)
{
    for(int i=0;i<n;i++)
    {
        for(int l=0;l<=i;l++)
        {
            for(int r=i;r<n;r++)
            {
                vector<int>nxt=v;
                for(int j=l;j<=r;j++)nxt[j]=i+1;
                if(s.find(nxt)==s.end())
                {
                    s.insert(nxt);
                    Mobius(nxt);
                    
                }
            }
        }
    }
}

int qp(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)res=res*a%P;
        a=a*a%P;
        b>>=1;
    }return res;
}


signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        vector<int>ori;
        for(int i=1;i<=n;i++)cin>>a[i],ori.push_back(a[i]);
        s.clear();
        s.insert(ori);
        Mobius(ori);
        int ans=0;
        for(auto it=s.begin();it!=s.end();it++)
        {
            int S=0;
            vector<int>tmp=*it;
            for(int i:tmp)S=(S+i);
            // for(int i:tmp)cout<<i<<" ";
            // cout<<"\n";
            ans=(ans+qp(p,S))%P;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
//g++ -o b bird.cpp -std=c++14 -O2 -Wall