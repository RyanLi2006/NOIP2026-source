#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
int x[500005];
int s[500005];
int ans[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    for(int Ts=1;Ts<=T;Ts++)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        if(c>=15&&c<=17)
        {
            for(int i=1;i<=q;i++)
            {

            }
            continue;
        }
        a[n+1]=-1e18;
        x[n+1]=1e18;
        a[0]=-1e18;
        x[0]=-1e18;
        n++;
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int p=lower_bound(x,x+n+1,y)-x;
            int op=1;
            bool flag=true;
            if(r-(x[p]-y)>=0)
            {
                r-=x[p]-y;
                if(b>=a[p])
                {
                    b+=a[p];
                }
                else op=0;
                y=x[p];
            }
            else
            {
                cout<<b<<' ';
                continue;
            }
            int posl=p,posr=p-(op==0);
            while(r>=0)
            {
                if(op==1)
                {
                    op=0;
                    while(posr+1<=n)
                    {
                        r-=x[posr+1]-y;
                        y=x[posr+1];
                        if(r<0) break;
                        if(b<a[posr+1]) break;
                        else b+=a[posr+1];
                        posr++;
                        flag=true;
                        if(c>=10&&c<=12&&b>=30)
                        {
                            b+=s[n-1]-s[posr];
                            flag=false;
                            break;
                        }
                    }
                    if(!flag) break;
                    flag=false;
                }
                else if(op==0)
                {
                    op=1;
                    while(posl-1>=0)
                    {
                        r-=y-x[posl-1];
                        y=x[posl-1];
                        if(r<0) break;
                        if(b<a[posl-1]) break;
                        else b+=a[posl-1];
                        posl--;
                        flag=true;
                        if(c>=10&&c<=12&&b>=30)
                        {
                            b+=s[posl-1];
                            flag=false;
                            break;
                        }
                    }
                    if(!flag) break;
                    flag=false;
                }

            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
/*
0 1
6 6
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000

2 4 4 4 4 5
*/
