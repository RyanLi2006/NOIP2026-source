#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        int a[500005]={};
        int x[500005]={};
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        for(int i=1;i<n;i++)
        {
            for(int j=i+1;j<=n;j++)
            {
                if(x[i]>x[j])
                {
                    swap(x[i],x[j]);
                    swap(a[i],a[i]);
                }
            }
        }
        while(q--)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            int c=0;
            for(int i=1;i<=n;i++)
            {
                if(x[i]>y)
                {
                    c=i;
                }
            }
            int f=1;
            while(r>=0)
            {
                r-=abs(y-x[c]);
                if(b>=a[c]&&f==1)
                {
                    b+=a[c];
                    a[c]=0;
                    c++;
                }
                else if(b>=a[c]&&f==-1)
                {
                    b+=a[c];
                    a[c]=0;
                    c--;
                }
                else if(b<a[c]&&f==1)
                {
                    f=-1;
                    c--;
                }
                else if(b<a[c]&&f==-1)
                {
                    f=1;
                    c++;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
