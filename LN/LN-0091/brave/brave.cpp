#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
const int INF=1e3+10;
int c,t,n,q,x[N],a[N],b,y,r,j,k,sum;
bool flag;
void bfs1()
{
	sum++;
    if (j>n) return ;
    r-=(x[j]-y);
    if (r<0) return ;
    if (b>=a[j])
    {
        b+=a[j];
        j++;
        bfs1();
    }
    else if (b<a[k]) return ;
    else
    {
        flag=1;
        return ;
    }
    return ;
}
void bfs2()
{
    flag=0;
    if (k<1) return ;
    r-=(y-x[k]);
    if (r<0) return ;
    if (b>=a[k])
    {
        b+=a[k];
        k--;
        bfs2();
    }
    else if (b<a[j]) return ;
    else bfs1();
    return ;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>q;sum=0;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        for (int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            int l=1,e=n;
            while (l<=n)
            {
                int mid=(l+e)>>1;
                if (x[mid]<y) l=mid+1;
                else
                {
                    j=mid;
                    e=mid-1;
                }
            }
            k=j-1;
            bfs1();
            while (flag && sum<=1010)
            {
				bfs2();
				sum++;
			}
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
