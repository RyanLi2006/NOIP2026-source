/*
NOIP 2026 T3
Author:DFLJ

Get 8 Pts at 1219
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,base=131;
int n,p,a[5001];
int qp(int a,int x)
{
    int res=1;
    while(x)
    {
        if(x&1) res*=a,res%=mod;
        a*=a,a%=mod;
        x/=2;
    }
    return res;
}
unordered_map<int,int> ump;
vector<vector<int> > seqs;
int hs(vector<int> seq)
{
    int res=0;
    for(auto i : seq)
    {
        res*=base;
        res+=i;
        res%=mod;
    }
    return res;
}
void dfs(vector<int> seq)
{
    for(int i=0; i<n; i++)
    {
        for(int l=0; l<=i; l++)
        {
            for(int r=i; r<n; r++)
            {
                //cout<<l<<' '<<r;
                vector<int> nsq=seq;
                for(int k=l; k<=r; k++)
                {
                    nsq[k]=i+1;
                }
                int ahs=hs(nsq);
                if(ump[ahs]==0) ump[ahs]=1,seqs.push_back(nsq),dfs(nsq);
            }
        }
    }
}
void sol1()
{
    ump.clear();
    seqs.clear();
    cin>>n>>p;
    vector<int> sq(n);
    for(int i=0; i<n; i++) cin>>sq[i];
    seqs.push_back(sq);
    ump[hs(sq)]=1;
    dfs(sq);
    int ans=0;
    for(auto i : seqs)
    {
        int cnt=0;
        for(auto j : i)
        {
            cnt+=j;
            //cout<<j<<' ';
        }
        //cout<<cnt<<' ';
        ans+=qp(p,cnt);
        ans%=mod;
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
         sol1();
     }
    return 0;
}