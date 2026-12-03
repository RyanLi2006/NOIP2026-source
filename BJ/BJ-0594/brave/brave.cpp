#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;//
int c,t;
int n,q;
int cnt[maxn];
long long a[maxn],x[maxn],s[maxn],tt[maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    if(c<=17 && c>=15)
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
                cin>>a[i];
            for(int i=1;i<=n;i++)
                cin>>x[i];
            for(int i=1;i<=n;i++)
                s[i]=s[i-1]+a[i];
            for(int i=1;i<=n;i++)
                tt[i]=max(a[i]-s[i-1],tt[i-1]);
            while(q--)
            {
                long long b,y,r;
                cin>>b>>y>>r;
                if(x[1]-y>r)
                {
                    cout<<b<<" ";
                    continue;
                }
                int ll=0,rr=n;
                int lll=1,rrr=n;
                while(ll<rr)
                {
                    int mid=(ll+rr+1)/2;
                    if(tt[mid]>b) rr=mid-1;
                    else ll=mid;
                }
                while(lll<rrr)
                {
                    int mid=(lll+rrr+1)/2;
                    if(x[mid]-y>r) rrr=mid-1;
                    else lll=mid;
                }
                cout<<b+s[min(ll,lll)]<<" ";
            }
            cout<<"\n";
        }
    }
    else
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
                cin>>a[i];
            for(int i=1;i<=n;i++)
                cin>>x[i];
                //cout<<"???";
            while(q--)
            {
                for(int i=1;i<=n;i++)
                    cnt[i]=0;
                //cout<<"???";
                long long b,y,r;
                //cout<<"???";
                cin>>b>>y>>r;
                //cout<<"???";
                //cout<<b<<" "<<y<<" "<<r<<"\n";
                int ll=0,rr=0,f=0;
                for(int i=1;i<=n;i++)
                    if(x[i]>y)
                    {
                        ll=i;
                        break;
                    }
                //cout<<"???";
                if(ll==0)
                {
                    cout<<b<<" ";
                    continue;
                }
                if(b>=a[ll])
                {
                //cout<<"???1";
                    r-=x[ll]-y;
                    if(r<0)
                    {
                        cout<<b<<" ";
                        continue;
                    }
                    b+=a[ll];
                    rr=ll;
                }
                else
                {
                //cout<<"???2";
                    if(ll==1)
                    {
                        cout<<b<<" ";
                        continue;
                    }
                    if(b>=a[ll-1])
                    {
                        ll--;
                        rr=ll;
                        r-=(x[ll+1]-y)*2+(y-x[ll]);
                        if(r<0)
                        {
                            cout<<b<<" ";
                            continue;
                        }
                        b+=a[ll];
                        f=1;
                    }
                    else
                    {
                        cout<<b<<" ";
                        continue;
                    }
                }
                //cout<<"!!!"<<rr<<" "<<f<<" "<<b<<"\n";

                while(1)
                {
                    if(f==1 && ll==1) break;
                    if(f==0 && rr==n) break;
                    if(r<=0) break;
                    if(f==0)
                    {
                        r-=x[rr+1]-x[rr];
                        if(r<0) break;
                        if(b>=a[rr+1])
                        {
                            //cout<<1;
                            b+=a[rr+1];
                            rr++;
                        }
                        else
                        {
                            //cout<<2;
                            f=1;
                            cnt[rr+1]++;
                            if(cnt[rr+1]>=2) break;
                            r-=x[rr+1]-x[ll];
                        }
                    }
                    else
                    {
                        r-=x[ll]-x[ll-1];
                        if(r<0) break;
                        if(b>=a[ll-1])
                        {
                            //cout<<3;
                            b+=a[ll-1];
                            ll--;
                        }
                        else
                        {
                            f=0;
                            //cout<<4;
                            cnt[ll-1]++;
                            if(cnt[ll-1]>=2) break;
                            r-=x[rr]-x[ll-1];
                        }
                    }
                    //cout<<"???"<<ll<<" "<<rr<<" "<<f<<"\n";
                }
                cout<<b<<" ";

            }
            cout<<"\n";
        }
    }
    return 0;
}
/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/
