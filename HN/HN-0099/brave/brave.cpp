#include<bits/stdc++.h>
std::string __name__ = "brave";
using namespace std;
using ll=long long;
constexpr long long N=5e5,M=1e5,V=1e18,L_N=20;
ll n,m,C,T,q;
ll a[N+6],b[N+5],s[N+5],s1[N+5][L_N+2],s2[N+5][L_N+2];
ll qry_r(int l,int r)
{
    int x=__lg(r-l);
    return max(s1[l][x],s1[r-(1ull<<x)+1][x]);
}
ll qry_l(int l,int r)
{
    int x=__lg(r-l);
    return max(s2[l][x],s2[r-(1ull<<x)+1][x]);
}
int qry_rm(int x,ll y)
{
    int l=x,r=n-1;
    for(int mid=0;l<r;)
    {
        mid=(l+r+1)>>1;
        if(y>=s[mid+1]) l=mid;
        else r=mid-1;
    }
//    cout<<"f:"<<l<<endl;
    return l;
}
int qry_lm(int x,ll y)
{
    int l=0,r=x;
    for(int mid=0;l<r;)
    {
        mid=(l+r+1)>>1;
        if(qry_l(l,mid)>=y-a[x]+s2[x][0]) r=mid;
        else l=mid+1;
    }

    return l;
}
int qry_rt(int x,ll lef)
{
    int l=x,r=n-1;
    for(int mid=0;l<r;)
    {
        mid=(l+r)>>1;
        if(b[mid]-b[x]>=lef) l=mid;
        else r=mid-1;
    }
//    cout<<"fd:"<<l<<endl;
    return l;
}
int qry_lt(int x,ll lef)
{
    int l=0,r=x;
    for(int mid=0;l<r;)
    {
        mid=(l+r+1)>>1;
        if(b[x]-b[mid]>=lef) r=mid;
        else l=mid+1;
    }
    return l;
}

int main()
{
	freopen((__name__+".in").c_str(),"r",stdin);
	freopen((__name__+".out").c_str(),"w",stdout);
    cin>>C>>T;
    for(;T>0;T--)
    {
        cin>>n>>q;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(int j=0;j<n;j++)
        {
            cin>>b[j];
        }
        for(int i=0;i<n;i++)
        {
            s[i+1]=s[i]+a[i];
            s1[i][0]=a[i]-s[i];
        }
        for(int i=0;i<n;i++)
        {
            s2[i][0]=-s[n]+s[i+1]+a[i];
        }
//        for(int i=1;i<=L_N+1;i++)
//        {
//            for(int j=0;j<n;j++)
//            {
//               s1[j][i]=max(s1[j][i-1],s2[j+(1ull<<(i-1))][i-1]);
//               s2[j][i]=max(s2[j][i-1],s2[j+(1ull<<(i-1))][i-1]);
//            }
//        }
        if(15<=C&&C<=16)
        {

        }
        for(;q>0;q--)
        {
            ll y,x,ti;cin>>y>>x>>ti;
            if(15<=C&&C<=16)
            {
                if(ti<b[1]-x)
                {
                    cout<<"0\n";
                    continue;
                }
                ti-=x;
                auto t=min(qry_rt(1,ti),qry_rm(1,y));
                cout<<y+s[t]<<"\n";
            }
        }
    }


	return 0;
}
/*
15 1
5 1
1 1 1 1 1
1 2 3 4 5
5 0 10
*/
