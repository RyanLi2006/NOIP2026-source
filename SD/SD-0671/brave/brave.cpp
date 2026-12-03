#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int t,n,q,a[N],x[N];
long long s[N],p[N],st[N][22],pp[N],stt[N][22];
int qiu(int x,long long y)
{
	if(p[x]>y) return 0;
	for(int i=20;i>=0;i--)
		if(x+(1<<i)<=n&&st[x+1][i]<=y) x+=(1<<i);
	return x;
}
int qiuu(int x,long long y)
{
	if(pp[x]>y) return 0;
	for(int i=20;i>=0;i--)
		if(x-(1<<i)>=1&&stt[x-1][i]<=y) 
		{//cout<<x<<" "<<i<<" "<<stt[x-1][i]<<"aa\n";
			x-=(1<<i);
			
		}
	return x;
}
int qr(long long now)
{
	int l=1,r=n,res=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]<=now) res=mid,l=mid+1;
		else r=mid-1;
	} 
	return res;
}
int ql(long long now)
{
	int l=1,r=n,res=n+1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]>=now) res=mid,r=mid-1;
		else l=mid+1;
	} 
	return res;
}
//fc D:t.out 
/*
1 1
6 1
27 5 1 4 15 8
960631893 960631904 960631917 960631923 960631940 960631954
9 960631929 433
*/
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	int ctt=0;
	while(t--)
	{
		ctt++;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i],p[i]=a[i]-s[i-1],pp[i]=a[i]+s[i],st[i][0]=p[i],stt[i][0]=pp[i];
		for(int i=1;(1<<i)<=n;i++)
			for(int j=1;j+(1<<i)-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		for(int i=1;(1<<i)<=n;i++)
			for(int j=n;j-(1<<i)+1>=1;j--) stt[j][i]=max(stt[j][i-1],stt[j-(1<<(i-1))][i-1]);
		/*if(ctt==90621){
			cout<<n<<" "<<q<<"\n";
			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
			cout<<"\n";
			for(int i=1;i<=n;i++) cout<<x[i]<<" ";
			cout<<"\n";
		}*/
	
		while(q--)
		{
			long long bb,qx,len;
			cin>>bb>>qx>>len;
		//	if(ctt==90621) cout<<bb<<" "<<qx<<" "<<len<<"\n";
		//	continue ;
			int l=1,r=n,res=n+1;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(x[mid]>=qx) res=mid,r=mid-1;
				else l=mid+1;
			}
			if(res==n+1)
			{
				
				if(q) cout<<bb<<" ";
				else cout<<bb;
				continue;
			}
			//cout<<qiu(res,bb-s[res-1])<<"a\n";
		//	cout<<qiuu(res,bb+s[res-1])<<"b\n";
			r=res-1,l=res;
			long long ans=bb,now=qx;
			while(1)
			{
				int ll=l,rr=r,nr=qiu(res,bb-(s[r]-s[res-1])-s[res-1]);
				if(nr)
				{
					if(x[nr]<now) break;
					if(x[nr]-now>=len)
					{
						r=max(r,qr(now+len));
						break;
					}
					len-=x[nr]-now;
					now=x[nr];
					bb+=s[nr]-s[r];
					r=nr;
					if(nr==n) break;
					if(x[nr+1]-x[nr]>=len) break;
					len-=x[nr+1]-x[nr];
					now=x[nr+1];
				}
				else
				{
					if(x[res]<now) break;
					len-=x[res]-now;
					now=x[res];
					if(len<=0) break;
				}
				if(res==1)	break;
				nr=qiuu(res-1,bb-(s[res-1]-s[l-1])+s[res-1]);
			//	cout<<bb-(s[res-1]-s[l-1])+s[res-1]<<" ";
			//	cout<<pp[1]<<" "<<r<<" "<<now<<" "<<len<<"\n";
				if(nr)
				{
					if(x[nr]>now) break;
					if(now-x[nr]>=len)
					{
						l=min(l,ql(now-len));
					
						break;
					}
					len-=now-x[nr];
					now=x[nr];
					bb+=s[l-1]-s[nr-1];
					l=nr;
					if(l==1) break;
					if(x[nr]-x[nr-1]>=len) break;
					len-=x[nr]-x[nr-1];
					now=x[nr-1];
				} 
				else
				{
					if(x[res-1]>now) break;
					len-=now-x[res-1];
					now=x[res-1];
					if(len<=0) break;
				}
				if(ll==l&&rr==r) break;
				
			}
			if(res-1>=l-1) ans+=s[res-1]-s[l-1];
			if(r>=res-1) ans+=s[r]-s[res-1];
			if(q) cout<<ans<<" ";
			else cout<<ans;
		}
		//continue ;
		cout<<"\n";
	}
	return 0;
}
