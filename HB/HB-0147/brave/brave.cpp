#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+5;
const ll inf=1e18;
const ll inf2=-1e18;
ll t,a[N],n,q,c[N],C;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    while(t--)
    {
        ll minn=inf;
        cin>>n>>q;
        map<ll,ll> x,nxt,lst;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>c[i];
            x[c[i]]=a[i];
        }
        sort(c+1,c+n+1);
        c[n+1]=inf;
        c[0]=inf2;
        for(int i=1;i<=n;i++)
        {
            nxt[c[i]]=c[i+1];
            lst[c[i]]=c[i-1];
        }
        while(q--)
        {
            int fx=1;
            ll b,y,r;
            cin>>b>>y>>r;
            ll time=0,pos=y,bd=b;
            ll flag=0;
            ll opos=pos;
            ll k=lower_bound(c+1,c+n+1,pos)-c;
            pos=c[k];
            time+=abs(opos-pos);
            while(time<=r)
            {
                if(x[pos]!=0)
                {
                    if(bd>=x[pos])
                    {
                        bd+=x[pos];
                    }
                    else
                    {
                        fx=-fx;
                        flag++;
                    }
                }
                if(flag>1)
                {
                    break;
                }
                if(fx==1)
                {   
                    if(nxt[pos]==inf)
                    {
                        break;
                    }
                    time+=nxt[pos]-pos;
                    pos=nxt[pos];
                }
                else
                {
                    if(lst[pos]==inf2)
                    {
                        break;
                    }
                    time+=pos-lst[pos];
                    pos=lst[pos];
                }
            }
            cout<<bd<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
