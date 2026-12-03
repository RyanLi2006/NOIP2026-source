#include<bits/stdc++.h>
using namespace std;
ifstream fin("brave.in");
ofstream fout("brave.out");
#define cin fin
#define cout fout
long long a[500001],x[500001],qz[500001];
long long b,y,r;
long long n,q;
long long sum(long long l,long long r)
{
    if(l>r)
        return 0;
    return qz[r]-qz[l-1];
}
long long flr(long long pos,long long rem,long long nowb)
{
    int i;
    bool flag=0;
    if(nowb<a[pos])
    	return pos;
    for(i=pos;i<=n;i++)
        if(!(nowb+sum(pos,i-1)>=a[i]&&abs(x[pos]-x[i])<=rem))
        {
        	flag=1;
        	break;
		}
	return i;
}
long long frl(long long pos,long long rem,long long nowb)
{
    int i;
    bool flag=0;
    if(nowb<a[pos])
    	return pos;
    for(i=pos;i>=1;i--)
        if(!(nowb+sum(i+1,pos)>=a[i]&&abs(x[pos]-x[i])<=rem))
        {
        	flag=1;
        	break;
		}
    return i;
}
long long solve()
{
    long long rem=r,nowb=b;
    long long dir=1;
    if(y>x[n])
    	return nowb;
    long long pos=lower_bound(x+1,x+n+1,y)-x;
    rem-=abs(y-x[pos]);
    long long lmx=pos-1,rmx=pos;
    int cnt=0;
    while(rem>=0)
    {
        if(dir==1)
        {
            long long rmxt=flr(pos,rem,nowb);
            if(rmxt==pos)
        	{
        		dir=0;
        		rem-=abs(x[pos]-x[lmx]);
        		rmx=pos;
        		pos=lmx;
        		cnt++;
			}
            else if(rmxt==rmx)
            {
                return nowb;
            }
            else if(rmxt==n+1)
            {
                nowb+=sum(pos,rmxt-1);
                return nowb;
            }
            else
            {
                rmx=rmxt;
                nowb+=sum(pos,rmxt-1);
                dir=0;
                rem-=abs(x[pos]-x[rmx]);
                rem-=abs(x[rmx]-x[lmx]);
                pos=lmx;
            }
        }
        else
        {
            long long lmxt=frl(pos,rem,nowb);
            if(pos==lmxt)
            {
            	dir=1;
            	rem-=abs(x[pos]-x[rmx]);
            	lmx=pos;
            	pos=rmx;
            	cnt++;
			}
            else if(lmxt==lmx)
            {
                return nowb;
            }
            else if(lmxt==0)
            {
                nowb+=sum(lmxt+1,pos);
                return nowb;
            }
            else
            {
                lmx=lmxt;
                nowb+=sum(lmxt+1,pos);
                dir=1;
                rem-=abs(x[pos]-x[lmx]);
                rem-=abs(x[rmx]-x[lmx]);
                pos=rmx;
            }
        }
        if(cnt>=10000)
        	break;
    }
    return nowb;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    long long c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
            cin>>a[i];
        for(long long i=1;i<=n;i++)
            cin>>x[i];
        for(long long i=1;i<=n;i++)
            qz[i]=qz[i-1]+a[i];
        for(long long i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            cout<<solve()<<' ';
        }
        cout<<endl;
    }
    return 0;
}
