#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+7,M=1e9+7,INF=1145141919810;
long long n,m,i,j,k,q,a[N],x[N],qzh[N],b,y,r,l,t;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long C,T;
    cin>>C>>T;
    for(;T>0;T--)
    {
        cin>>n>>q;
        for(i=0;i<n;i++)
        {
            cin>>a[i];
        }
        for(i=0;i<n;i++) cin>>x[i];
        for(;q>0;q--)
        {
            cin>>b>>y>>t;
            for(i=0;i<n;i++)
            {
                if(x[i]>y) break;
            }
            l=i-1;r=i;
            if(y>x[n-1])
            {
                cout<<b<<" ";continue;
            }
            t-=x[r]-y;
            long long w=1,st=0;
            for(;t>=0;)
            {
                
               // cout<<t<<endl;
                if(w==1)
                {
                    if(r>=n) break;
                    if(a[r]<=b)
                    {
                        b+=a[r];
                        r++;
                        st=0;
                        t-=x[r]-x[r-1];
                    }
                    else
                    {
                        if(b==6)
                {
                    long long D=0;
                }
                        if(st==1) break;
                        st=1;
                        w=0;
                        t-=x[r]-x[l];
                    }
                }
                else
                {
                    if(l<0) break;
                    if(a[l]<=b)
                    {
                        b+=a[l];
                        l--;
                        st=0;
                        t-=x[l+1]-x[l];
                    }
                    else
                    {
                        if(st==1) break;
                        st=1;
                        w=1;
                        t-=x[r]-x[l];
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
