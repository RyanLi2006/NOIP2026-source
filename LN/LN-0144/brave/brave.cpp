#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int n,t,X[200005],a[200005],sum[200005],q;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>t>>t;
    while(t--)
    {
        cin>>n>>q;
        // return 0;
        for(int i=1;i<=n;i++) 
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>X[i];
        }
        // return 0;
        // return 0;
        while(q--)
        {
            // cout<<q<<endl;
            int b,tim,x;
            cin>>b>>x>>tim;
            // cout<<"qwq"<<endl;
            int xx=0;
            // cout<<"qwq"<<endl;
            if(x>X[n])
            {
                // cout<<"qwq"<<endl;
                cout<<b<<" ";continue;
            }
            // cout<<"qwq"<<endl;
            int qwq=lower_bound(X+1,X+n+1,x)-X;
            int nw=b,l=0,r=0,op=0,nww=x;
            if(X[qwq]-x>tim)
            {
                cout<<b<<" ";
                continue;
            }
            tim-=X[qwq]-x;
            if(a[qwq]<=b)
            {
                l=qwq,r=qwq;
                nww=qwq;
                nw=a[qwq]+b;
            }
            else
            {
                if(qwq!=0&&a[qwq-1]<=b)
                {
                    if(X[qwq]-X[qwq-1]>tim)
                    {
                        cout<<b<<" ";
                        continue;
                    }
                    tim-=X[qwq]-X[qwq-1];
                    l=qwq-1,r=qwq-1;
                    nww=qwq-1;op=1;
                    nw=a[qwq-1]+b;
                }    
                else
                {
                    cout<<b<<" ";
                    continue;
                }
            }
            nww=X[nww];
            // cout<<tim<<" "<<l<<" "<<r<<" "<<op<<" "<<nww<<" "<<nw<<endl;
            while(tim>0)
            {
                // cout<<tim<<" "<<l<<" "<<r<<endl;
                if(a[l-1]>nw&&a[r+1]>nw&&l>0&&r<n) break;
                if(op==0)
                {
                    if(r>=n) break;
                    if(nw>=a[r+1])
                    {
                        if(X[r+1]-nww<=tim)
                        {
                            tim-=X[r+1]-nww;
                            nww=X[r+1];
                            nw+=a[r+1];
                            r++;
                        }
                        else break;
                    }
                    else
                    {
                        if(X[r+1]-nww<=tim)
                        {
                            tim-=X[r+1]-nww;
                            nww=X[r+1];
                            op^=1;
                        }
                        else break;
                    }
                }
                else
                {
                    if(l<=1) break;
                    if(nw>=a[l-1])
                    {
                        if(nww-X[l-1]<=tim)
                        {
                            tim-=(nww-X[l-1]);
                            nww=X[l-1];
                            nw+=a[l-1];
                            l--;
                        }
                        else break;
                    }
                    else
                    {
                        if(nww-X[l-1]<=tim)
                        {
                            tim-=nww-X[l-1];
                            nww=X[l-1];
                            op^=1;
                        }
                        else break;
                    }
                }
            }
            cout<<nw<<" ";
        }
        cout<<endl;
    }
}//我保存器吞代码了？？？？
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/