#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
set<vector<int> > st;
int n;
void dfs(vector<int>& a)
{
    if(st.find(a)!=st.end()) return ;
    st.insert(a);
    for(int i=0;i<n;i++)
    {
        vector<int> b=a;
        for(int j=i;j<n;j++) b[j]=i+1,dfs(b);
    }
    for(int i=0;i<n;i++)
    {
        vector<int> b=a;
        for(int j=i;j>=0;j--) b[j]=i+1,dfs(b);
    }
}
int b[20];
bool chk2()
{
    for(int i=1;i<=n;i++)
        for(int j=i+1;j<=n;j++)
            if(b[i]&&b[j]&&b[i]>=j&&b[j]<=i)
                return 0;
    for(int i=1;i<=n;i++)
        if(b[i]&&b[i]<=i){for(int j=b[i];j<=i;j++) if(!b[j]) return 0;}
        else if(b[i]>=i) {for(int j=i;j<=b[i];j++) if(!b[j]) return 0;}
    return 1;
}
void dfs2(int x)
{
    if(x==n+1)
    {
        vector<int> vt(n);for(int i=0;i<n;i++) vt[i]=b[i+1];
        if(chk2()!=(st.find(vt)!=st.end()))
        {
            cerr<<chk2()<<" "<<(st.find(vt)!=st.end())<<'\n';
            for(int i:vt) cerr<<i<<' ';
            cerr<<'\n';
        }
        return ;
    }
    for(int i=0;i<=n;i++) b[x]=i,dfs2(x+1);
}
signed main()
{
    // freopen("bird3.in","r",stdin);
    // freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    vector<int> a(n,0);
    dfs(a);
    for(auto i:st)
    {
        for(int j:i) cout<<j<<' ';
        cout<<'\n';
    }
    cerr<<st.size()<<'\n';
    dfs2(1);
    return 0;
}