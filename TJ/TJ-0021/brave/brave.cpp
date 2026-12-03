#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long a[N],x[N];
void solve1()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];
    x[n+1]=(int)1e9+1;
    x[0]=-(int)1e9-1;
    while(q--)
    {
        long long t,y,b;
        bool fl=0;
        cin>>b>>y>>t;
        int z=lower_bound(x+1,x+n+1,y)-x;
        t+=y-x[z-1];
        int l=z,r=z-1,op=1;
        for(;!(fl||t<0);)
        {
        	//cerr<<"t:"<<t<<" b:"<<b<<' '<<l<<' '<<r<<' '<<op<<'\n';
            if(op==1)
            {
                t-=x[r+1]-x[r];
                if(t<0){
                    fl=1;
                    break;
                }
                else {
                    if(r+1>n)break;
                    if(a[r+1]<=b)
                    {
                        b+=a[r+1];
                        r++;
                    }
                    else
                    {
                        t-=x[r+1]-x[l];
                        op=2;
                    }
                }
            }
            else
            {
                t-=x[l]-x[l-1];
                if(t<0)
                {
                    fl=1;
                    break;
                }
                else
                {
                    if(l-1<=0)
                        break;
                    if(a[l-1]<=b)
                    {
                        b+=a[l-1];
                        l--;
                    }
                    else{
                        t-=x[r]-x[l-1];
                        op=1;
                    }
                }
            }
            if(a[l-1]>b&&a[r+1]>b)
				fl=1;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
long long sa[N];
void solve2()
{
	long long ma=0;
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i],ma=max(ma,a[i]);
	for(int i=1;i<=n;i++)
		sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	x[n+1]=1e18;
    x[0]=-1e18;
    while(q--)
    {
        long long t,y,b;
        bool fl=0;
        cin>>b>>y>>t;
        int z=lower_bound(x+1,x+n+2,y)-x;
        t+=y-x[z-1];
        int l=z,r=z-1,op=1;
        while(!(fl||t<0))
        {
        	if(b>=ma)
			{
				if(op==1)
				{
				    int L=0,R=n;
				    while(L<R)
                    {
                        int mid=L+R+1>>1;
                        if(x[mid]<=x[r]+t)
                            L=mid;
                        else
                            R=mid-1;
                    }
                    int z=L;
					assert(b>0&&(1==1));
					b+=sa[z]-sa[r];
					assert(b>0&&1);
				}
				else
				{
					int z=lower_bound(x+1,x+n+2,x[l]-t)-x;
					b+=sa[l-1]-sa[z-1];
					assert(b>0||0);
				}
				fl=1;
				break;
			}
        	//cerr<<"t:"<<t<<" b:"<<b<<' '<<l<<' '<<r<<' '<<op<<'\n';
            if(op==1)
            {
                t-=x[r+1]-x[r];
                if(t<0){
                    fl=1;
                    break;
                }
                else {
                    if(r+1>n)break;
                    if(a[r+1]<=b)
                    {
                        b+=a[r+1];
                        r++;
                    }
                    else
                    {
                        t-=x[r+1]-x[l];
                        op=2;
                    }
                }
            }
            else
            {
                t-=x[l]-x[l-1];
                if(t<0)
                {
                    fl=1;
                    break;
                }
                else
                {
                    if(l-1<=0)
                        break;
                    if(a[l-1]<=b)
                    {
                        b+=a[l-1];
                        l--;
                    }
                    else{
                        t-=x[r]-x[l-1];
                        op=1;
                    }
                }
            }
            if(a[l-1]>b&&a[r+1]>b)
				fl=1;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
long long d[N];
void solve3()
{
    sa[0]=0;
    d[0]=0;
    int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
    for(int i=1;i<=n;i++)
        d[i]=max(d[i-1],a[i]-sa[i-1]);
    while(q--)
    {
        long long b,y,t;
        cin>>b>>y>>t;
        long long c=x[1]-y;
        y+=c;
        t-=c;
        int l=0,r=n;
        while(l<r)
        {
            int mid=(l+r+1)>>1;
            if(d[mid]>b)
                r=mid-1;
            else
                l=mid;
        }
        int ll=0,rr=n;
        while(ll<rr)
        {
            int mid=(ll+rr+1)>>1;
            if(t+y>=x[mid])
                ll=mid;
            else
                rr=mid-1;
        }
        rr=max(rr,0);
        cout<<b+sa[min(rr,l)]<<' ';
    }
    cout<<'\n';
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<10)
        while(t--)
            solve1();
    else if(c>=15&&c<=17)
    {
    	solve3();
	}
    else
    	while(t--)
    		solve2();
	return 0;
}
