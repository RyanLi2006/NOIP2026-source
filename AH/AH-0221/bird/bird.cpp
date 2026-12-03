#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
const int maxn = 5e3+5;
int n,p,a[maxn],b[maxn];
int ans,sum,c,t;
unordered_map<int,int> m;

void dfs(int i)
{
    for (int l=1;l<=i;l++)
{
    for (int r=i;r<=n;r++)
    {
        int sum1=sum;
        for (int j=l;j<=r;j++)
        {
            // int tmp=b[j];
            sum1+=i-a[j];
            // b[j]=a[i];
        }
        if (m.count(sum1)>=1) continue;
        m[sum1]=1;
        // printf("i=%d,l=%d,r=%d,sum1=%d\n",i,l,r,sum1);
        ans+=pow(p,sum1);
    }
}
}

void calc()
{
    for (int i=1;i<=n;i++)
    {
        for (int l=1;l<=i;l++)
        {
            for (int r=i;r<=n;r++)
            {
                int sum1=sum;
                for (int j=l;j<=r;j++)
                {
                    // int tmp=b[j];
                    sum1+=i-a[j];
                    // b[j]=a[i];
                }
                // if (m.count(sum1)>=1) continue;
                // m[sum1]=1;
                // printf("i=%d,l=%d,r=%d,sum1=%d\n",i,l,r,sum1);
                ans+=pow(p,sum1);
            }
        }
    }
}
int main ()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while (t--)
    {
        m.clear();
        cin>>n>>p;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum+=a[i];
        }
        ans=-pow(2,sum);
        calc();
        cout<<ans<<"\n";
    }
    return 0;
}