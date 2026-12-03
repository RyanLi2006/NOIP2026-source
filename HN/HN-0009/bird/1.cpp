#include<bits/stdc++.h>
#define ll long long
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
inline void add(int &x,int y){x=x+y>=mod?x+y-mod:x+y;}
int Pow[10];
void run()
{
    st.clear();
    int p;
    cin>>n>>p;Pow[0]=1;
    for(int i=1;i<=n;i++) Pow[i]=(ll)Pow[i-1]*p%mod;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    dfs(a);
    int ans=0;
    for(auto vt:st)
    {
        int pro=1;
        for(int i:vt) pro=(ll)pro*Pow[i]%mod;
        add(ans,pro);
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}