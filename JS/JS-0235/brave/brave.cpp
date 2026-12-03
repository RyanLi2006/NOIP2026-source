#include<bits/stdc++.h>
using namespace std;
int c,t,a[600005],v[600005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d %d",&c,&t);
    for(int T=0;T<t;T++)
    {
        int n,q;
        for(int i=0;i<n;i++)
            cin>>a[i];
        for(int i=0;i<n;i++)
            cin>>v[i];
        for(int i=0;i<q;i++)
        {
            int b,y,r;
            scanf("%d %d %d",&b,&y,&r);
            int R=n,l=0;
            for(int i=0;i<n;i++)
            {
                if(v[i]>y)
                {
                    if(v[r]>v[i])
                        R=i;
                }
                if(v[i]<y)
                {
                    if(v[l]<v[i])
                        l=i;
                }
            }
            for(int i=0;r>0&&R!=n&&l!=0;i++)
            {
                if(i%2==0)
                {
                    r-=abs(v[R]-y);
                    if(r>0){
                        y=v[R];
                        if(a[R]<=b)
                        {
                            b+=a[R];
                            R++;
                        }
                    }
                }
                else
                {
                    r-=abs(v[l]-y);
                    if(r>0){
                        y=v[l];
                        if(a[R]<=b)
                        {
                            b+=a[R];
                            l--;
                        }
                    }
                }
            }
            cout<<b;
        }
    }
    return 0;
}
