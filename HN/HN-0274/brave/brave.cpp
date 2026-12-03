#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=6e5+10;
const int M=1;
int c,t;
struct aaa
{
    int fi;
    int id;
    int iidd;
};
aaa a[N];
int cmp(aaa x , aaa y)
{
    return x.id<y.id;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        ll n,h;
        cin>>n>>h;
        for(int j=1;j<=n;j++)
        {
            cin>>a[i].fi;
        }
        for(int j=1;j<=n;j++)
        {
            cin>>a[i].id;
        }
        sort(a+1,a+n+1,cmp);
        for(int j=1;j<=h;j++)
        {
            ll INT_MMM=0;
            ll q=0,w=0,e=0;
            cin>>q>>w>>e;
            for(int k=1;k<=n;k++)
            {
                if(a[i].id>=w)
                {
                    INT_MMM=i;
                }
            }
            while(e>0)
            {
                ll sum=abs(a[INT_MMM].id-w);
                e=e-sum;;
                w=a[INT_MMM].id;
                if(e<0)
                {
                    cout<<q<<" ";
                    break;
                }
                if(a[INT_MMM].fi<=q)
                {
                    q+=a[INT_MMM].fi;
                    a[INT_MMM].iidd=1;
                    INT_MMM++;
                }
                else
                {
                    while(true)
                    {
                        INT_MMM--;
                        if(a[INT_MMM].iidd!=1)
                        {
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}