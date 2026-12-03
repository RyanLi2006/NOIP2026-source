#include<bits/stdc++.h>
using namespace std;

int c,t;
int a[500001];
int h[500001];
int cun[500001];
int wei;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    int n,q;
    for(int i=1;i<=t;i++)
    {
        int b,y,r;
        cin>>n>>q;
        for(int k=1;k<=n;k++)
        {
            cin>>a[k];
            cun[k]=a[k];
        }
        for(int k=1;k<=n;k++)
        {
            cin>>h[k];
        }
        for(int k=1;k<=q;k++)
        {
            for(int f=1;f<=n;f++)
            {
                a[f]=cun[f];
            }
            cin>>b>>y>>r;
            for(int f=1;f<=n;f++)
            {
                if(y<h[1])
                {
                    wei=0;
                    break;
                }
                if(y>h[f]&&y<h[f+1])
                {
                    wei=f;
                    break;
                }
                if(y>h[n])
                {
                    wei=n;
                    break;
                }
            }
            int shi=0;
            shi=shi+h[wei+1]-y;
            wei=wei+1;
            if(shi>r)
            {
                wei=n+1;
            }
            int p=1;
            if(b>=a[wei])
            {
                p=1;
                b+=a[wei];
                if(shi>r)
                {
                    b-=a[wei];
                }
                if(wei>n)
                {
                    b-=a[wei];
                }
            }
            else
            {
                p=-1;
            }
            int wai;
            for(long long f=1;f<=1000000000000001;f++)
            {
                wai=h[wei]-h[wei+p];
                wei=wei+p;
                if(wei<=0)
                {
                    cout<<b<<" ";
                    break;
                }
                if(wei>=n+1)
                {
                    cout<<b<<" ";
                    break;
                }
                if(wai<0) wai=0-wai;
                shi+=wai;
                if(shi>r)
                {
                    cout<<b<<" ";
                    break;
                }
                if(b>=a[wei])
                {
                    p=p;
                    b+=a[wei];
                    a[wei]=0;
                }
                else
                {
                    p=0-p;
                }
            }
          cout<<endl;
        }

    }
    return 0;
}
