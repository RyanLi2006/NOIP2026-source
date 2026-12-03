#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll c,t,n,q,sum_atk,st,rt,tim,pos[N],atk[N];
struct T
{
    int nxt,pre;
}a[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>atk[i];
        for (int i=1;i<=n;i++) cin>>pos[i];
        while (q--)
        {
            a[0].nxt=1;
            for (int i=1;i<=n;i++)
            {
                a[i].pre=i-1;
                a[i].nxt=i+1;
            }
            a[n+1].pre=n;
            cin>>sum_atk>>st>>tim;
            if (st>pos[n])
            {
                cout<<sum_atk<<" ";
                continue;
            }
            int l=lower_bound(pos+1,pos+n+1,st)-pos;//起始位置;
            tim-=pos[l]-st;
            int tow=1;
            while (tim>=0)
            {
                if (sum_atk>=atk[l])
                {
                    sum_atk+=atk[l];
                    a[a[l].pre].nxt=a[l].nxt;
                    a[a[l].nxt].pre=a[l].pre;
                }
                else
                {
                    tow*=-1;
                    if (tow==1&&atk[a[l].nxt]>sum_atk) break;
                    if (tow==-1&&atk[a[l].pre]>sum_atk) break;
                }
                int tmp=l;
                if (tow==1) l=a[l].nxt;
                if (tow==-1) l=a[l].pre;
                tim-=abs(0ll+pos[l]-pos[tmp]);
                if (l==0||l==n+1)
                    break;
            }
            cout<<sum_atk<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
