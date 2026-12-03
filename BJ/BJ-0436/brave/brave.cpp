#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500010],x[500010];
int sum[500010];
int st[2][20][500010];
signed main()
{
    //system("diff brave.out brave.ans"); return 0;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    int testid,t; cin>>testid>>t; while(t--)
    {
        cin>>n>>q;
        for(int i=1; i<=n; ++i) cin>>a[i],sum[i]=a[i]+sum[i-1],st[0][0][i]=a[i]-sum[i-1],st[1][0][i]=a[i]+sum[i];
        for(int op=0; op<=1; ++op)
        {
            for(int i=1; i<=__lg(n); ++i)
            {
                for(int j=1; j<=n-(1<<i)+1; ++j)
                {
                    st[op][i][j]=max(st[op][i-1][j],st[op][i-1][j+(1<<i-1)]);
                }
            }
        }
        for(int i=1; i<=n; ++i) cin>>x[i];
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int nowr=lower_bound(x+1,x+n+1,y)-x,nowl=nowr-1;
            while(1)
            {
                bool pb=1;
                int el=nowr,er=n,wz=nowr-1;
                while(el<=er)
                {
                    int mid=el+er>>1,len=__lg(mid-nowr+1);
                    if(x[mid]-y<=r && max(st[0][len][nowr],st[0][len][mid-(1<<len)+1])<=b-sum[nowr-1]) wz=mid,el=mid+1;
                    else er=mid-1;
                }
                pb&=(wz==nowr-1);
                b+=sum[wz]-sum[nowr-1],nowr=wz+1,r-=x[wz+1]-y,y=x[wz+1];
                if(nowr>n || x[nowr]-y>r) break;
                el=1,er=nowl,wz=nowl+1;
                while(el<=er)
                {
                    int mid=el+er>>1,len=__lg(nowl-mid+1);
                    if(y-x[mid]<=r && max(st[1][len][mid],st[1][len][nowl-(1<<len)+1])<=b+sum[nowl]) wz=mid,er=mid-1;
                    else el=mid+1;
                }
                pb&=(wz==nowl+1);
                b+=sum[nowl]-sum[wz-1],nowl=wz-1,r-=y-x[wz-1],y=x[wz-1];
                if(nowl<1 || y-x[nowl]>r || pb) break;
            }
            cout<<b<<(q==0?"":" ");
        }
        cout<<'\n';
    }
    return 0;
}
