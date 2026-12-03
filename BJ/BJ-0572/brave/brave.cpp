#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long sum[N],a[N],st1[N][20],st2[N][20];
int lg[N],id[N],d;
long long xx,yy;
inline long long maxx(int l,int r)
{
	d=lg[r-l+1];
	xx=st1[l][d],yy=st1[r-(1<<d)+1][d];
	return (xx<yy?yy:xx);
}
inline long long max2(int l,int r)
{
	d=lg[r-l+1];
	xx=st2[l][d],yy=st2[r-(1<<d)+1][d];
	return (xx<yy?yy:xx);
}
long long t;
int n;
long long bl,br,b;
int stpl(long long x,long long y,long long tt)
{
	//cout<<y<<"************\n";
	//cout<<x<<' '<<y<<' '<<t<<endl;
	int c=lower_bound(id+1,id+n+1,x)-id-1;
	if(c==0)return -1000000001;
	int l=lower_bound(id+1,id+n+1,x+t-tt)-id,r=c;
	//cout<<l<<endl;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(max2(mid,c)<=y+sum[c])
		{
			//cout<<y+sum[c]<<' '<<mid<<' '<<max2(mid,c)<<endl;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}//cout<<x<<' '<<id[c]<<' '<<r<<endl;
	t+=(x-id[r])*2;
	if(r==c)return 1000000002;
	if(r==0)
	{
		bl=b+sum[c];
		return -1000000001;
	}
	if(bl==b+sum[c]-sum[r])return 1000000002;
	else bl=max(bl,b+sum[c]-sum[r]);
	return 0;
}
int stpr(long long x,long long y,long long tt)
{//cout<<x<<' '<<y<<' '<<t<<endl;
	int c=lower_bound(id+1,id+n+1,x)-id;
	if(c==n+1)return 1000000001;
	int l=c,r=upper_bound(id+1,id+n+1,x+tt-t)-id-1;
	//cout<<l<<' '<<r<<endl;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(maxx(c,mid)<=y-sum[c-1])
		{
			//cout<<y+sum[c]<<' '<<mid<<' '<<max2(mid,c)<<endl;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	//cout<<x<<' '<<id[c]<<' '<<r<<endl;
	t+=(id[l]-x)*2;
	if(l==c)return 1000000002;
	if(l==n+1)
	{
		br=b+sum[n]-sum[c-1];
		return -1000000001;
	}
	if(br==b+sum[l-1]-sum[c-1])return 1000000002;
	else br=max(br,b+sum[l-1]-sum[c-1]);
	return 0;
}

int main()
{
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
	int c,T;
	cin>>c>>T;
	int cc=0;
	while(T--)
	{
		cc++;
		int q;
		cin>>n>>q;
		//if(cc==18)cout<<n<<' '<<q<<endl;
		//cout<<n<<' '<<q<<endl;
		for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
		
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			//if(cc==18)cout<<a[i]<<' ';
			sum[i]=sum[i-1]+a[i];
		}
		//if(cc==18)cout<<endl;
		for(int i=1;i<=n;i++)
		{
			cin>>id[i];
			//if(cc==18)cout<<id[i]<<' ';
			st1[i][0]=a[i]-sum[i-1];
			st2[i][0]=a[i]+sum[i];
		}
		//if(cc==18)cout<<endl;
		for(int i=1;i<=lg[n];i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
				st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
			}
		}
		//cout<<"done"<<endl;
			int cnt=0;
		for(int i=1;i<=q;i++)
		{
			int y;
			long long r;
			cin>>b>>y>>r;
			//if(cc==18)cout<<b<<' '<<y<<' '<<r<<endl;
			bl=b,br=b;
			t=0;
			int j=0;
			int f=0;
			while(t<r)
			{
				cnt++;
				if(j&1)
				{
					int nb=stpl(y,br,r);
					//cout<<nb<<' '<<bl<<endl;
					if(nb==1000000002)f++;
					else f=0;
					if(nb==1000000001||nb==-1000000001)break;
				}
				else 
				{
					int nb=stpr(y,bl,r);
					//cout<<br<<endl;
					if(nb==1000000002)f++;
					else f=0;
					if(nb==1000000001||nb==-1000000001)break;
				}
				if(f==2)break;
				j=1-j;
			}
			
			if(q!=i)cout<<bl+br-b<<' ';
			else cout<<bl+br-b;
		}//cout<<cnt<<endl;
		cout<<'\n';
		for(int i=0;i<=n+1;i++)
		{
			for(int j=0;j<=lg[n]+1;j++)st1[i][j]=st2[i][j]=-1000000000000000000;
		}
		for(int i=0;i<=n;i++)a[i]=0,sum[i]=0,id[i]=0;
	}
	return 0;
}
/*0 3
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
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
for((i=1;i<=5;i++)); do echo $i && cp brave$i.in brave.in && ./a.out && diff brave.out brave$i.ans; done*/