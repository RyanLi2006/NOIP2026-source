#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[500005],p[500005],s[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c==15||c==16||c==17||!c)
    {
        while(t--)
        {
            long long n,q,b,y,rr;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin>>p[i];
            }
            for(int i=1;i<=q;i++)
            {
                cin>>b>>y>>rr;
                long long f=y+rr;
                int l=1,r=n;
                while(l<=r)
                {
                    int m=(l+r)/2;
                    if(p[m]>f)
                    {
                        r=m-1;
                    }
                    else
                    {
                        l=m+1;
                    }
                }
                for(int i=1;i<=r;i++)
                {
                    if(b>=a[i])
                    {
                        b+=a[i];
                    }
                    else
                    {
                        break;
                    }
                }
                cout<<b<<" ";
            }
            cout<<endl;
            for(int i=1;i<=n;i++)
            {
                a[i]=p[i]=0;
            }
        }
    }
}
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
//💙Hatsune Miku💙
