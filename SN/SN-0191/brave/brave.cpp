#include<bits/stdc++.h>
using namespace std;
#define il inline
#define int long long
#define ll long long
bool St;
struct IO
{
	static const int Size=(1<<21);
	char buf[Size],*p1,*p2;
	int st[105],Top;
	~IO(){clear();}
	il void clear(){fwrite(buf,1,Top,stdout);Top=0;}
	il char gc(){return p1==p2&&(p2=(p1=buf)+fread(buf,1,Size,stdin),p1==p2)?EOF:*p1++;}
	il void pc(const char c){Top==Size&&(clear(),0);buf[Top++]=c;}
	IO& operator >>(char& c){while(c=gc(),c==' ' || c=='\n' || c=='\r');return *this;}
	template<typename T>il IO& operator >>(T& x)
	{
		x=0;char c=gc();bool f=0;
		while(!isdigit(c)){if(c=='-') f=1;c=gc();}
		while(isdigit(c)){x=(x<<1)+(x<<3)+(c^48);c=gc();}
		f?x=-x:0;
		return *this;
	}
	il IO& operator >>(string& s)
	{
		s="";char c=gc();
		while(c==' ' || c=='\n' || c=='\r') c=gc();
		while(c!=' ' && c!='\n' && c!='\r' && c!=EOF) s+=c,c=gc();
		return *this;
	}
	il IO& operator <<(const char c){pc(c);return *this;}
	template<typename T>il IO& operator <<(T x)
	{
		if(x<0) x=-x,pc('-');
		do st[++st[0]]=x%10,x/=10; while(x);
		while(st[0]) pc(st[st[0]--]+'0');
		return *this;
	}
	il IO& operator <<(const string s){for(auto c:s) pc(c);return *this;}
	il IO& operator <<(const char* c){for(int i=0;c[i];i++) pc(c[i]);return *this;}
} fin,fout;
//#define fin cin
//#define fout cerr
const int N=500010,inf=1e18;
int a[N],x[N],pre[N],mx1[20][N],mx2[20][N];
il int get_mx1(int l,int r)
{
	int k=__lg(r-l+1);
	return max(mx1[k][l],mx1[k][r-(1<<k)+1]);
}
il int get_mx2(int l,int r)
{
	int k=__lg(r-l+1);
	return max(mx2[k][l],mx2[k][r-(1<<k)+1]);
}
bool Ed;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cerr<<(&St-&Ed)/1024.0/1024.0<<"\n";
	int c,T;fin>>c>>T;
	for(int turn=1;turn<=T;turn++)
	{
		int n,q;fin>>n>>q;
		for(int i=1;i<=n;i++) fin>>a[i],pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) fin>>x[i];
		for(int i=1;i<=n;i++) mx1[0][i]=pre[i]+a[i],mx2[0][i]=a[i]-pre[i-1];
//		if(turn==51819)
//		{
//			fout<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++) fout<<a[i]<<" ";
//			fout<<"\n";
//			for(int i=1;i<=n;i++) fout<<x[i]<<" ";
//			fout<<"\n";
//		}
		for(int i=1;i<=19;i++)
		{
			for(int j=1;j+(1<<i)-1<=n;j++)
			{
				mx1[i][j]=max(mx1[i-1][j],mx1[i-1][j+(1<<(i-1))]);
				mx2[i][j]=max(mx2[i-1][j],mx2[i-1][j+(1<<(i-1))]);
			}
		}
		x[n+1]=inf;
		x[0]=-inf;
		while(q--)
		{
			int b,y,nowdis;fin>>b>>y>>nowdis;
//			if(turn==51819)
//			{
//				fout<<b<<" "<<y<<" "<<nowdis<<"\n";
//			}
//			fout<<r<<"\n";
			int now=lower_bound(x+1,x+1+n,y)-x;
			if(x[now]-y>nowdis)
			{
				fout<<b<<" ";
				continue;
			}
//			fout<<y<<" "<<x[now]<<" "<<nowdis<<"\n";
			nowdis-=x[now]-y;
//			fout<<r<<"\n";
			int nowl=now-1,nowr=now,nowop=1,cnt=0;
			while(1)
			{
//				fout<<nowop<<" "<<now<<" "<<nowdis<<" "<<b<<"\n";
				if(nowop==1)
				{
					int l=now,r=n,ret=n+1;
					while(l<=r)
					{
						int mid=(l+r)>>1;
						if(get_mx2(now,mid)>b-pre[now-1]) r=mid-1,ret=mid;
						else l=mid+1;
					}
//					fout<<ret<<" "<<now<<" "<<nowdis<<"\n";
					if(x[ret]-x[now]>nowdis)
					{
						int ed=x[now]+nowdis;
						int idx=upper_bound(x+1,x+1+n,ed)-x-1;
//						fout<<ed<<" "<<idx<<"\n";
						b+=pre[idx]-pre[now-1];
						break;
					}
					nowdis-=x[ret]-x[now];
					b+=pre[ret-1]-pre[now-1];
//					fout<<b<<'\n';
					if(nowr==ret) cnt++;
					else cnt=0;
					if(cnt>=2) break;
					nowr=ret;
					if(x[nowr]-x[nowl]>nowdis) break;
					nowdis-=x[nowr]-x[nowl];
					now=nowl;
				}
				else
				{
					int l=1,r=now,ret=0;
					while(l<=r)
					{
						int mid=(l+r)>>1;
//						fout<<l<<" "<<r<<"\n";
						if(get_mx1(mid,now)>b+pre[now]) l=mid+1,ret=mid;
						else r=mid-1;
					}
//					fout<<ret<<" "<<now<<" "<<nowdis<<"\n";
					if(x[now]-x[ret]>nowdis)
					{
						int ed=x[now]-nowdis;
						int idx=lower_bound(x+1,x+1+n,ed)-x;
						b+=pre[now]-pre[idx-1];
						break;
					}
					nowdis-=x[now]-x[ret];
					b+=pre[now]-pre[ret];
					if(nowl==ret) cnt++;
					else cnt=0;
					if(cnt>=2) break;
					nowl=ret;
					if(x[nowr]-x[nowl]>nowdis) break;
					nowdis-=x[nowr]-x[nowl];
					now=nowr;
				}
				nowop^=1;
			}
			fout<<b<<" ";
		}
		fout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 6
210220738 789537326 131936773 526777511 134770921 529911401
984104326 984104331 984104335 984104354 984104362 984104382
386634873 984104332 34
690081388 984104307 56
279741321 984104360 990
708476410 984104368 534
81087689 984104368 155
678236015 984104365 157
*/
