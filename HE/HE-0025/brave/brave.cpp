#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<string>
#include<string.h>
using namespace std;
#define ll long long
#define pb push_back
#define fi first
#define se second
const int maxn=5e5+5;
int c,t,Q;
int n,a[maxn],b[maxn],ma;
struct nd
{
    int id,pos,be;
    ll tim;
    bool operator<(const nd &v1)const
    {
        return be<v1.be;
    }
}v[maxn];
ll ans[maxn],vv[maxn];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>Q;
        ma=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            ma=max(ma,a[i]);
        }
        for(int i=1;i<=n;i++) cin>>b[i];
        for(int i=1;i<=n;i++) vv[i]=vv[i-1]+a[i];
        if(c==0)
        {
            for(int i=1;i<=Q;i++)
            {
                cin>>v[i].be>>v[i].pos>>v[i].tim;
                v[i].id=i;
            }
            sort(v+1,v+1+Q);
            int j=1;
            for(int i=1;i<=Q;i++)
            {
                while(j<=n&&v[i].be+vv[j-1]>=a[j]) j++;
                int op=upper_bound(b+1,b+1+n,(int)min(v[i].pos+v[i].tim,(ll)b[n]))-b-1;
                op=min(op,j-1);
                ans[v[i].id]=vv[op]+v[i].be;
            }
            for(int i=1;i<=Q;i++) cout<<ans[i]<<" ";
            cout<<'\n';
        }
        else
        {
            for(int i=1;i<=Q;i++)
            {
                cin>>v[i].be>>v[i].pos>>v[i].tim;
                int r=upper_bound(b+1,b+1+n,v[i].pos)-b;
                int l=r-1,tag=1,num=0;
                if(r==n+1)
                {
                    cout<<v[i].be<<" ";
                    continue;
                }
                ll ret=v[i].be;
                while(1)
                {
                    if(tag==1)
                    {
                        if(r==n+1) break;
                        if(v[i].tim<b[r]-v[i].pos) break;
                        
                        v[i].tim-=b[r]-v[i].pos;
                        v[i].pos=b[r];
                        if(ret>=ma)
                        {
                            int zz=upper_bound(b+1,b+1+n,min((ll)v[i].pos+v[i].tim,(ll)b[n]))-b-1;
                            ret+=vv[zz]-vv[r-1];
                            break;
                        }
                        if(a[r]<=ret)
                        {
                            num=0;
                            ret+=a[r];
                            r++;
                        }
                        else
                        {
                            num++;
                            if(num==2) break;
                            tag^=1;
                        }
                    }
                    else
                    {
                        if(l==0) break;
                        if(v[i].tim<v[i].pos-b[l]) break;
                        v[i].tim-=v[i].pos-b[l];
                        v[i].pos=b[l];
                        if(ret>=ma)
                        {
                            int zz=lower_bound(b+1,b+1+n,min((ll)v[i].pos-v[i].tim,(ll)b[n]))-b;
                            ret+=vv[l]-vv[zz-1];
                            break;
                        }
                        if(a[l]<=ret)
                        {
                            num=0;
                            ret+=a[l];
                            l--;
                        }
                        else
                        {
                            num++;
                            if(num==2) break;
                            tag^=1;
                        }
                    }
                }
                cout<<ret<<" ";
            }
            cout<<'\n';
        }
    }
    return 0;
}