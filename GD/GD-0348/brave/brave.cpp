//code by ElderFour
//problem:
#include<bits/stdc++.h>
using namespace std;
const long long N=500010,INF=1e18;
long long T,c,n,q,lst[N],stk[N],top;
long long dmg,pos,t,f[N];
long long st[N][22],lg[N],minn;
long long tmp;
struct Monster
{
	long long x;
	long long a;
}a[N];
long long get(long long pos)
{
	long long l=0,r=n+1,mid;
	while(l+1<r)
	{
		mid=(l+r)>>1;
		if(a[mid].x>=pos)r=mid;
		else l=mid;
	}
	return r;
}
long long maxx(long long l,long long r)
{
	long long distance=(1<<lg[r-l+1]);
	return max(st[l][lg[r-l+1]],st[r-distance+1][lg[r-l+1]]);
}
long long getnxt(long long pos,long long dmg)
{
	long long l=pos-1,r=n+1,mid,x=dmg-f[pos-1];
	while(l+1<r)
	{
		mid=(l+r)>>1;
		if(maxx(pos,mid)<=x)l=mid;
		else r=mid;	
	}
	return l;
}
bool flag[N];
long long cnt[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	for(int i=2;i<N;i++)lg[i]=lg[i-1]+((1<<(lg[i-1]+1))==i);
	a[0].x=-INF;
	while(T--)
	{
		tmp++;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a;
			f[i]=f[i-1]+a[i].a;
			st[i][0]=a[i].a-f[i-1];
		}
		for(int j=1;j<=lg[n];j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
		}
		/*if(tmp==578)
		{
			cout<<n<<' '<<q<<'\n';
			for(int i=1;i<=n;i++)cout<<a[i].a<<' ';
			cout<<'\n';
			for(int i=1;i<=n;i++)cout<<a[i].x<<' ';
			cout<<'\n';
		}*/
		if(15<=c&&c<=17)
		{
			while(q--)
			{
				cin>>dmg>>pos>>t;
				long long l=0,r=n+1,mid;
				while(l+1<r)
				{
					mid=(l+r)>>1;
					if(maxx(1,mid)<=dmg&&a[mid].x-pos<=t)l=mid;
					else r=mid;
				}
				dmg+=f[l];
				cout<<dmg;
				if(q)cout<<' ';
			}
			cout<<'\n';
			continue;
		}
		if(c<=9)
		{
			while(q--)
			{
				cin>>dmg>>pos>>t;
				for(int i=1;i<=n;i++)flag[i]=0,cnt[i]=0;
				if(pos>a[n].x)
				{
					cout<<dmg;
					if(q)cout<<' ';
					continue;
				}
				long long start=get(pos);
	//			cout<<start<<'\n'; 
				if(t<a[start].x-pos)
				{
					cout<<dmg;
					if(q)cout<<' ';
					continue;
				}
				t-=(a[start].x-pos);
	//			cout<<start<<'\n';
				bool p=0;
				while(t>=0)
				{
					if(a[start].a<=dmg)
					{
						if(!flag[start])
						{
							flag[start]=1;
							dmg+=a[start].a;
						}
					}
					else
					{
						cnt[start]++;
						if(cnt[start]>=2)break;
						p^=1;
					}
					if(p==0)
					{
						if(start==n)break;
						if(a[start+1].x-a[start].x>t)
						{
							break;
						}
						t-=(a[start+1].x-a[start].x);
						start++;
					}
					else
					{
						if(start==1)break;
						if(a[start].x-a[start-1].x>t)break;
						t-=(a[start].x-a[start-1].x);
						start--;
					}
				}
				cout<<dmg;
				if(q)cout<<' ';
			}
			cout<<'\n';
			continue; 
		}
		while(q--)
		{
			cin>>dmg>>pos>>t;
			/*if(tmp==578)
			{
				cout<<dmg<<' '<<pos<<' '<<t<<'\n';
			}*/
			if(pos>a[n].x)
			{
				cout<<dmg;
				if(q)cout<<' ';
				continue;
			}
			long long start=get(pos);
//			cout<<start<<'\n'; 
			if(t<a[start].x-pos)
			{
				cout<<dmg;
				if(q)cout<<' ';
				continue;
			}
			t-=(a[start].x-pos);
			minn=start-1;
			top=0;
			for(int i=1;i<=n;i++)
			{
				while(top&&f[stk[top]]+a[stk[top]].a<=dmg+f[i-1])top--;
				lst[i]=stk[top];
				if(start>=i)
				{
					while(top&&f[stk[top]]+a[stk[top]].a<=f[i]+a[i].a)top--;
					top++,stk[top]=i;
				}
//				cout<<lst[i]<<' ';
			}
//			cout<<'\n';
			while(start<=n)
			{
//				cout<<start<<' '<<minn<<'\n';
//				long long nxt=getnxt(start,dmg);
//				cout<<nxt<<'\n';
				/*if(nxt==start-1)
				{
//					cout<<"Debug\n";
//					cout<<lst[start]<<'\n';
					if(a[start].x-a[lst[start]].x>=t)
					{
						long long p=get(a[start].x-t);
						if(p==lst[start])p++;
						if(p-1<=minn)dmg+=(f[minn]-f[p-1]);
						break;
					}
					else
					{
						if(!lst[start])
						{
//							cout<<"debug\n";
							dmg+=f[minn];
							break;
						}
						if(t<(a[start].x-a[lst[start]].x)*2)
						{
							if(lst[start]<=minn)dmg+=(f[minn]-f[lst[start]]);
							break;
						}
						else
						{
							t-=(a[start].x-a[lst[start]].x)*2;
							if(lst[start]<=minn)dmg+=(f[minn]-f[lst[start]]);
							minn=min(minn,lst[start]);
//							cout<<"Debug\n";
						}
					}
				}
				else
				{
//					cout<<"Debug\n";
//					cout<<t<<'\n';
					if(a[nxt].x-a[start].x>t)
					{
						long long p=get(a[start].x+t);
						if(a[p].x>a[start].x+t)p--;
//						cout<<p<<'\n';
						dmg+=(f[p]-f[start-1]);
						break;
					}
					else 
					{
						t-=(a[nxt].x-a[start].x);
						dmg+=f[nxt-1]-f[start-1];
						start=nxt;
					}	
				}*/
//				cout<<start<<':'<<lst[start]<<'\n';
				if(a[start].a>dmg)
				{
					if(a[start].x-a[lst[start]].x>=t)
					{
						long long p=get(a[start].x-t);
						if(p==lst[start])p++;
						if(p-1<=minn)dmg+=(f[minn]-f[p-1]);
						break;
					}
					else
					{
						if(!lst[start])
						{
	//						cout<<"debug\n";
							dmg+=f[minn];
							break;
						}
						if(t<(a[start].x-a[lst[start]].x)*2)
						{
							if(lst[start]<=minn)dmg+=(f[minn]-f[lst[start]]);
							break;
						}
						else
						{
							t-=(a[start].x-a[lst[start]].x)*2;
							if(lst[start]<=minn)dmg+=(f[minn]-f[lst[start]]);
							minn=min(minn,lst[start]);
	//						cout<<"Debug\n";
						}
					}	
				} 
				if(dmg<a[start].a)
				{
					break;
				}
				dmg+=a[start].a;
				if(start==n)break;
				if(t<a[start+1].x-a[start].x)
				{
					break;
				}
				t-=(a[start+1].x-a[start].x);
				start++;
			}
			cout<<dmg;
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
