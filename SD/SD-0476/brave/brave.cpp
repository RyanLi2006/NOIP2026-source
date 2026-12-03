#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
const int N=5e5+5;
const int pianyi=1000000001;
const int INF=1e18;
pii a[N];
int x[N];
int pre[N];
int c,T;
int n,q;
int B,Y,R;
map<int,int> mp;
struct node
{
	int bb,yy,rr;
	bool B,C,D;
};
vector<node> e;
bool cmp(pii x,pii y)
{
	return x.second < y.second;
}
inline void solve()
{
	cin>>n>>q;
//	memset(a,0,sizeof a);
//	memset(x,0,sizeof x);
	e.clear();
	bool Bb=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first;
		if(a[i].first>30)
			Bb=0;
	}
	for(int i=1;i<=n;i++)
		cin>>a[i].second;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i].first;
	int cnt=0;
	bool is_D=1;
	while(q--)
	{
		mp.clear();
		cin>>B>>Y>>R;
		bool Cc=1,Dd=1;
		if(Y>a[1].second)	Cc=0;
		if(cnt<=1)
		{
			if(!mp[Y])
			{
				mp[Y]=1;
				cnt++;
			}
		}
		else	is_D=0;
		e.push_back({B,Y,R,Bb,Cc,Dd});
	}
	
	int test_cnt=0;
//	for(auto j:e)
//	{
//		cout<<++test_cnt<<" : "<<"\n";
//		cout<<"b : "<<j.bb<<"\n";
//		cout<<"y : "<<j.yy<<"\n";
//		cout<<"r : "<<j.rr<<"\n";
//		cout<<"B : "<<j.B<<"\n";
//		cout<<"C : "<<j.C<<"\n";
//		cout<<"D : "<<j.D<<"\n";
//	}
	
	int ans_D=-INF;
	for(auto j:e)
	{
		int b=j.bb;
		int y=j.yy;
		int tim=j.rr;
		bool seB=j.B;
		bool seC=j.C; 
//		if(is_D && ans_D!= -INF)
//		{
//			cout<<ans_D<<" ";
//			continue;
//		}
		int tl=1,tr=n;	//二分找起点右侧位置 
		int st=n+1;
		while(tl<=tr)
		{
			int mid=(tl+tr)>>1;
//			cout<<"mid:"<<mid<<"\n";
			
			if(a[mid].second > y)
				tr=mid-1,st=mid;
			else
				tl=mid+1;
//			cout<<"l:"<<tl<<"\n";
//			cout<<"r:"<<tr<<"\n";
		}
		int l=st-1,r=st;
		bool f=1;
		
//		cout<<"st : "<<st<<"\n";
//		cout<<seC<<"\n";
		
		
		bool dis=1;	//1右0左
		while(f)	//暴力 
		{
//			cout<<1<<"\n";
			if((b<a[l].first && b<a[r].first))
			{
				ans_D=b;
				f=0;
			}
			while(f && dis==1 && r<=n)
			{
//				cout<<2<<"\n";
				
				tim-=(a[r].second-y);
				y=a[r].second;
				if(tim<0)
				{
					ans_D=b;
//					cout<<b<<" ";
					f=0;
					continue ;
				}
				if(b<a[r].first)
				{
					dis=0;
					continue;
				}
				else
				{
					b+=a[r].first;
					r++;
				}
			}
			if(f==0)	continue;
			if(r>n)
			{
				f=0;
				ans_D=b;
				continue;
			} 
			while(f && (dis==0) && l>=1)
			{
				tim-=(y-a[l].second);
				y=a[l].second;
				if(tim<0)
				{
					ans_D=b;
					f=0;
					continue ;
				}
				if(b<a[l].first)
				{
					dis=1;
					continue;
				}
				else
				{
					b+=a[l].first;
					l--;
				}
			}
			if(l<1)
			{
				f=0;
				ans_D=b;
				continue;
			} 
		}
		
		cout<<ans_D<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
