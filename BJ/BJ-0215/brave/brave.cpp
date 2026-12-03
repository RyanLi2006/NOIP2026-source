#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;

const int N=6e5+233;
int n,q,a[N],x[N];
ll pre[N];
int lg[N];
struct STtable
{
    ll mx[20][N];
    inline void build()
    {
        for (int j=1;j<=19;j++)
            for (int i=1;i+(1<<j)-1<=n;i++)
                mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<j-1)]);
    }
    inline ll qry(int l,int r)
    {
        return max(mx[lg[r-l+1]][l],mx[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
    }
}st1,st2;
inline void _main()
{
    cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];;
    for (int i=1;i<=n;i++) cin>>x[i];
    for (int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for (int i=1;i<=n;i++)
        st1.mx[0][i]=a[i]-pre[i-1],st2.mx[0][i]=a[i]+pre[i];
    st1.build(),st2.build();
    while (q--)
    {
        ll b,y,t;
        cin>>b>>y>>t;
        int R=upper_bound(x+1,x+1+n,y)-x;
        int L=R-1;
        while (1)
        {
            if (R==n+1) break;
            int tl=R,tr=n,mid,l,r;
            while (tl<tr)
            {
                mid=(tl+tr)/2;
                if (st1.qry(tl,mid)>b-pre[R-1]) tr=mid;
                else tl=mid+1;
            }
            if (a[tr]-pre[tr-1]>b-pre[R-1]) r=tr;
            else r=tr+1;
            int p=upper_bound(x+R,x+1+n,y+t)-x-1;
            if (p<r)
            {
                b+=pre[p]-pre[R-1];
                break;
            }
            b+=pre[r-1]-pre[R-1];
            t-=x[r]-y;
            y=x[r];

            if (L==0) break;
            tl=1,tr=L;
            while (tl<tr)
            {
                mid=(tl+tr)/2;
                if (st2.qry(mid+1,tr)>b+pre[L]) tl=mid+1;
                else tr=mid;
            }
            if (a[tl]+pre[tl]>b+pre[L]) l=tl;
            else l=tl-1;
            p=lower_bound(x+1,x+1+L,y-t)-x;
            if (p>l)
            {
                b+=pre[L]-pre[p-1];
                break;
            }
            b+=pre[L]-pre[l];
            t-=y-x[l];
            y=x[l];

            if (l==L&&r==R) break;
            L=l,R=r;
        }
        cout<<b<<' ';
    }
    cout<<endl;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);

    int c,t;
    cin>>c>>t;
    while (t--) _main();

    return 0;
}
/*
0 1
6 1
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
4 -359355232 529345296706271
*/
