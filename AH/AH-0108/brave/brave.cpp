#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,a[N],x[N],qu[N],b[N],y[N],r[N],n,q,vis[N];
bool to;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
   cout.tie(0);
    int i,j,k,pos,l,ri,ans;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
            vis[i]=0;
        }
        for(i=1;i<=n;i++)
            cin>>x[i];
        for(i=1;i<=q;i++)
            cin>>b[i]>>y[i]>>r[i];
        for(i=1;i<=q;i++)
        {
            pos=0;
            while(y[i]>x[pos+1]&&pos<n)
                pos++;
            l=pos;
            ri=pos+1;
            pos=y[i];
            to=1;
            //cout<<pos<<"\n";
            while(r[i]>0)
            {
                //cout<<pos;
                if(vis[ri]>=2&&vis[l]>=2)
                    break;
                if(to)
                {
                    if(ri>n||x[ri]-pos>r[i])
                        break;
                    r[i]-=(x[ri]-pos);
                    vis[ri]++;
                    pos=x[ri];
                    if(b[i]>=a[ri])
                    {
                        ri++;
                        b[i]+=a[ri];
                    }
                    else
                        to=0;
                }
                else
                {
                    if(l==0||pos-x[l]>r[i])
                        break;
                    r[i]-=(pos-x[l]);
                    vis[l]++;
                    pos=x[l];
                    if(b[i]>=a[l])
                    {
                        l--;
                        b[i]+=a[l];
                    }
                    else
                        to=1;
                }
            }
            cout<<b[i]<<" ";
            //cout<<pos<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
