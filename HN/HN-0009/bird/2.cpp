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
int a[20],b[20];
bool chk2()
{
    int s=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i]!=b[i]) 
        {
            if(b[i]<=i) for(int j=b[i];j<=i;j++) s|=1<<j;
            else for(int j=i;j<=b[i];j++) s|=1<<j;
        }
    }
    {
        int t=(((1<<n)-1)<<1)^s;
        for(int i=1;i<=n;i++) if((s>>i&1)&&!b[i]) goto End;
        for(int i=1;i<=n;i++) if((t>>i&1)&&a[i]!=b[i]) goto End;
        for(int i=1;i<=n;i++)
            for(int j=i+1;j<=n;j++)
                if((s>>i&1)&&(s>>j&1)&&b[i]&&b[j]&&b[i]>=j&&b[j]<=i)
                    goto End;
        for(int i=1;i<=n;i++)
        {
            if(s>>i&1^1) continue;
            if(b[i]<=i){for(int j=b[i];j<=i;j++) if(t>>j&1) goto End;}
            else if(b[i]>=i) {for(int j=i;j<=b[i];j++) if(t>>j&1) goto End;}
        }
        return 1;
        End:;
    }
    return 0;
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
    freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i],::a[i+1]=a[i];
    dfs(a),dfs2(1);
    return 0;
}