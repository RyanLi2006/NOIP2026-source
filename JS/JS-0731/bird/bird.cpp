#include <bits/stdc++.h>
#define int long long
using namespace std;
const int modn=1e9+7;
int c,t,n,pl;
vector <int> a(6000,0);
int s[6000];
map <vector <int>,bool> p;
map <int,int> cnt;
void dfs(vector <int> a)
{
    if(p[a]) return ;
    p[a]=true;
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        sum+=a[i];
    }
    cnt[sum]++;
    cnt[sum]=cnt[sum]%modn;
    vector <int> b(6000,0);
    for(int i=1;i<=n;i++) b[i]=a[i];
    for(int i=1;i<=n;i++)
    {
        for(int k=i;k<=n;k++)
        {
            for(int j=i;j<=n;j++)
            {
                b[j]=k;
                if(j<k) continue;
                dfs(b);
            }
        }
        for(int j=1;j<=n;j++) b[j]=a[j];
    }
}
void dfsr(vector <int> a,int root)
{
    if(root==n)
    {
        p[a]=false;
        return ;
    }
    for(int i=0;i<=n;i++)
    {
        a[root+1]=i;
        dfsr(a,root+1);
    }
}
void jxd3()
{
    int cnt=0;
    int sum=0;
    for(int i=1;i<=n;i++)
    {
        cnt=cnt+(i)*(n-i+1)-1;
        sum=sum+a[i];
    }
    cnt++;
    int u=1;
    for(int i=1;i<=sum;i++) u=(u*pl)%modn;
    u=(u*cnt)%modn;
    cout << u << "\n";
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> pl;
        for(int i=0;i<6000;i++) a[i]=0;
        map <int,int> p;
        for(int i=0;i<=n*n;i++) cnt[i]=0;
        vector <int> l(6000);
        dfsr(l,0);
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            s[i]=s[i-1]+a[i];
        }
        if(c==3)
        {
            jxd3();
            continue;
        }
        //cout << 114514 << endl;
        dfs(a);
        int u=1;
        int ans=0;
        for(int i=0;i<=n*n;i++)
        {
            ans=(ans+((u*cnt[i])%modn))%modn;
            u=(u*pl)%modn;
        }
        cout << ans << "\n";
    }

    return 0;
}