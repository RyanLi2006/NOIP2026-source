#include<bits/stdc++.h>
#define int long 
using namespace std;
inline int Read(){int x=0,f=1;char ch=getchar();while(ch<48||ch>57){if(ch==45)f=-1;ch=getchar();}while(48<=ch&&ch<=57)x=(x<<3)+(x<<1)+(ch^48),ch=getchar();return x*f;}
const int kN=5e5+10,kM=1e5+10,kInf=1e9,kMod=1e9+7;

void Work();
int FindL(int val,int pos,int t);
int FindR(int val,int pos,int t);

int n,tim;
int a[kN],x[kN],sum[kN];
int mxr[kN][25],mxl[kN][25];

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=Read();int T=Read();
	while(T--)Work();
}

void Work()
{
	n=Read();int q=Read();
	for(int i=1;i<=n;i++)a[i]=Read(),sum[i]=sum[i-1]+a[i];
	a[0]=a[n+1]=kInf;
	for(int i=1;i<=n;i++)mxl[n-i+1][0]=a[i]+sum[i],mxr[i][0]=a[i]-sum[i-1];
	for(int j=1;j<=22;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			mxl[i][j]=max(mxl[i][j-1],mxl[i+(1<<j-1)][j-1]),
			mxr[i][j]=max(mxr[i][j-1],mxr[i+(1<<j-1)][j-1]);
	// for(int j=0;j<=22;j++)
	// {
	// 	for(int i=1;i+(1<<j)-1<=n;i++)
	// 		cerr<<mxl[i][j]<<" ";
	// 	cerr<<endl;
	// }
	// cerr<<endl;
	// for(int j=0;j<=22;j++)
	// {
	// 	for(int i=1;i+(1<<j)-1<=n;i++)
	// 		cerr<<mxr[i][j]<<" ";
	// 	cerr<<endl;
	// }
	for(int i=1;i<=n;i++)x[i]=Read();
	for(int t=1;t<=q;t++)
	{
		int b=Read(),y=Read();tim=Read();
		// if(T==100000-20529)
		// {
		// 	cerr<<n<<" "<<q<<endl;
		// 	for(int i=1;i<=n;i++)cerr<<a[i]<<" ";cerr<<endl;
		// 	for(int i=1;i<=n;i++)cerr<<x[i]<<" ";cerr<<endl;
		// 	cerr<<b<<" "<<y<<" "<<tim<<endl;
		// }
		int bl=lower_bound(x+1,x+n+1,y)-x-1,br=bl+1;
		// cerr<<"Case:"<<t<<endl;
		while(true)
		{
			// cerr<<bl<<" "<<br<<endl;
			int res=FindR(b-sum[br-1],br,y),flag=false;
			// cerr<<res<<endl;
			if(res>=br)
			{
				tim-=x[res]-y,b+=sum[res]-sum[br-1];
				if(tim<=x[res+1]-x[res])break;
				br=res+1;y=x[br];tim-=x[res+1]-x[res];
				flag=true;
			}
			else if(abs(x[br]-y)>=tim)break;
			else tim-=abs(x[br]-y),y=x[br];
			if(br>=n+1)break;
			// cerr<<bl<<" "<<br<<" "<<tim<<endl;
			res=FindL(b+sum[bl],bl,y);
			// cerr<<res<<endl;
			if(res<=bl)
			{
				tim-=abs(x[res]-y),b+=sum[bl]-sum[res-1];
				if(tim<=x[res]-x[res-1])break;
				tim-=x[res]-x[res-1];
				bl=res-1;y=x[bl];flag=true;
			}
			else if(abs(x[bl]-y)>=tim)break;
			else tim-=abs(x[bl]-y),y=x[bl];
			if(!flag||bl<=0)break;
		}
		cout<<b<<" ";
	}
	cout<<endl;
}

int FindR(int val,int pos,int t)
{
	if(pos<=0||pos>n)return 0;
	for(int i=22;i>=0;i--)
	{
		// cerr<<pos+(1<<i)-1<<" "<<mxr[pos][i]<<" "<<val<<" "<<i<<endl;
		if(pos+(1<<i)-1<=n&&mxr[pos][i]<=val&&abs(x[pos+(1<<i)-1]-t)<=tim)
			pos+=(1<<i);
	}
	return pos-1;
}

int FindL(int val,int pos,int t)
{
	if(pos<=0||pos>n)return kInf;
	pos=n-pos+1;
	for(int i=22;i>=0;i--)
	{
		int nxt=pos+(1<<i)-1;
		if(pos+(1<<i)-1<=n&&mxl[pos][i]<=val&&abs(x[n-(pos+(1<<i)-1)+1]-t)<=tim)
			pos+=(1<<i);
	}
	pos--,pos=n-pos+1;
	return pos;
}