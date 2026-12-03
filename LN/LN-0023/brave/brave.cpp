#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],b[N];
int query(int gj,int z,int ti)
{
    int r=lower_bound(b+1,b+n+1,z)-b;
    int l=(b[r]==z?r:r-1);
    if(r==n+1)return gj;
    bool op=0;
    int flag=0,flag2=0;
    while(1)
    {
        if(op==0)
        {
            ti-=(b[r]-z);
            if(ti<0)return gj;
            z=b[r];
            if(a[r]>gj)
            {
                if(!flag2)flag++;
                else flag=0;
                if(flag==2)return gj;
                flag2=0;
                op=!op;
            }
            else
            {
                flag2++;
                gj+=a[r];
                if(r==n)return gj;
                r++;
            }
        }
        else
        {
            if(l==0)return gj;
            ti-=(z-b[l]);
            if(ti<0)return gj;
            z=b[l];
            if(a[l]>gj)
            {
                if(!flag2)flag++;
                else flag=0;
                if(flag==2)return gj;
                flag2=0;
                op=!op;
            }
            else
            {
                flag2++;
                gj+=a[l];
                if(l==1)return gj;
                l--;
            }
        }
        //cout<<l<<" "<<r<<" "<<gj<<" "<<flag<<" "<<flag2<<"\n";
    }
    return gj;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>b[i];
        while(q--)
        {
            int gj,ti,z;
            cin>>gj>>z>>ti;
            cout<<query(gj,z,ti)<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
