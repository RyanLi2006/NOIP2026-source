#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pb push_back
#define mk make_pair
#define ld long double
bool ST;
int n,q;
ll a[500010],x[500010],s[500010];
ll fow[500010],bw[500010];
ll st1[21][500010],st2[21][500010];
ll query1(int l,int r)
{
	if(l>r)return -0x3f3f3f3f3f3f3f3f;
	int g=__lg(r-l+1);
	return max(st1[g][l],st1[g][r-(1<<g)+1]); 
}
ll query2(int l,int r)
{
	if(l>r)return -0x3f3f3f3f3f3f3f3f;
	int g=__lg(r-l+1);
	return max(st2[g][l],st2[g][r-(1<<g)+1]); 
}
int bsh1(ll b,ll y,ll r,int ppr)
{
	int pos=lower_bound(x+1,x+1+n,y)-x;
	int pos2=upper_bound(x+1,x+1+n,y)-x-1;
	int pl=ppr,pr=n;
	while(pl<pr)
	{
		int mid=(pl+pr+1)>>1;
		if(r>=abs(x[mid]-y)&&b-s[pos2]>=query1(ppr+1,mid))pl=mid;
		else pr=mid-1;
	}
//	cerr<<"bsh1 "<<b<<" "<<y<<" "<<r<<" "<<pl<<"\n";
	return pl;
}
int bsh2(ll b,ll y,ll r,int ppr)
{
	int pos=lower_bound(x+1,x+1+n,y)-x;
	int pos2=upper_bound(x+1,x+1+n,y)-x-1;
	int pl=1,pr=ppr;
	while(pl<pr)
	{
		int mid=(pl+pr)>>1;
		if(r>=abs(x[mid]-y)&&b+s[pos-1]>=query2(mid,ppr-1))pr=mid;
		else pl=mid+1;
	}
//	cerr<<"bsh2 "<<b<<" "<<y<<" "<<r<<" "<<pl<<"\n";
	return pl;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;++i)cin>>x[i];
	for(int i=1;i<=n;++i)fow[i]=a[i]-s[i-1],bw[i]=a[i]+s[i];
	for(int i=1;i<=n;++i)st1[0][i]=fow[i],st2[0][i]=bw[i];
	for(int i=1;i<=20;++i)
	{
		for(int j=1;j<=n;++j)
		{
			if(j+(1<<(i-1))>n)break;
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
		}
	}
//	for(int i=1;i<=n;++i)cerr<<a[i]<<" ";
//	cerr<<"\n";
//	for(int i=1;i<=n;++i)cerr<<s[i]<<" ";
//	cerr<<"\n";
//	for(int i=1;i<=n;++i)cerr<<fow[i]<<" ";
//	cerr<<"\n";
//	for(int i=1;i<=n;++i)cerr<<bw[i]<<" ";
//	cerr<<"\n\n\n";
	while(q--)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		ll B=b;
		if(y>x[n])
		{
			cout<<b<<" \n"[q==0];
			continue;
		}
		int pos=lower_bound(x+1,x+1+n,y)-x;
		int pl=pos,pr=pos-1,op=0,cnt=0;
//		cerr<<b<<" "<<y<<" "<<r<<"\n";
		while(r>0)
		{
			if(op==0)
			{
				int npos=lower_bound(x+1,x+1+n,y)-x,pos=npos;
				int res=bsh1(B,y,r,pr);
//				cerr<<res<<"res0\n";
				if(res<=pr&&cnt>=2)break;
				pr=res;
				if(res!=n)res++;
				else
				{
					pr=n;
					break;
				}
				r-=abs(x[res]-y);
				y=x[res];
			}
			else
			{
				int npos=lower_bound(x+1,x+1+n,y)-x,pos=npos;
				int res=bsh2(B,y,r,pl);
//				cerr<<res<<"res1\n";
				if(res>=pl&&cnt>=2)break;
				pl=res;
				if(res!=1)res--;
				else
				{
					pl=1;
					break;
				}
				r-=abs(x[res]-y);
				y=x[res];
			}
			op^=1;
			cnt++;
//			cerr<<pl<<" "<<pr<<" "<<y<<" "<<r<<"\n";
		}
//		cerr<<pl<<" "<<pr<<"ans\n";
		pr=min(pr,n),pl=max(pl,1);
		cout<<b+s[pr]-s[pl-1]<<" \n"[q==0];
	}
//	cout<<"\n";
}
bool ED;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	cerr<<"\ntime used: "<<1.0*clock()/CLOCKS_PER_SEC*1000<<"ms\n";
	cerr<<"memory used: "<<abs(&ST-&ED)/1024.0/1024.0<<"mb\n";
	return 0;
}
/*
先考虑 y<x_1 的情况
这个时候我们只需要找第一个打不掉的
打不掉即满足 b+\sum_{j<i}{a_j} < a_i
记 s 是 a 的前缀和，移项得 b < a_i - s_{i - 1}
那么我们只需要维护 a_i - s_{i - 1} 的前缀 max，然后二分即可
扩展一下，向后二分完再向前二分，感性分析一下，貌似只有 O(log) 轮，是不是俩 log 然后做完了。
写一下试试 
5e5 1s 真的是双log复杂度吗 
哪怕复杂度是单根的，拼拼凑凑也有68 
倍增太难调了，改成二分用st表查max 
2.5h终于过大样例了
常熟起飞，大样例跑了3s
相信神机 
*/
