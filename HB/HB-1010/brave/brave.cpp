#include<bits/stdc++.h>
#define pii pair<int,int> 

using namespace std;
typedef long long ll;

const int N = 5e5+5;
const int mod = 998244353;

int c,t;
int n,q;

namespace sub1
{
	int a[N],r[N],b[N],y[N],x[N],s[N];
	int lst[N];
	void solve()
	{	
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		int cnt=0;
		for(int i=1;i<=n;i++)
		{
			lst[i]=max(a[i]-cnt,lst[i-1]);
			cnt+=a[i];
			s[i]=cnt;
		}
		
		//for(int i=1;i<=n;i++) cout<<lst[i]<<" ";
		
		for(int i=1;i<=q;i++)
			cin>>b[i]>>y[i]>>r[i];
		
		
		for(int i=1;i<=q;i++)
		{
			int far=y[i]+r[i];
			int it1=upper_bound(x+1,x+n+1,far)-x-1;
			int it2=upper_bound(lst+1,lst+n+1,b[i])-lst-1;
			
			int ans=min(it1,it2);
			cout<<s[ans]+b[i]<<" ";
		}
		
		cout<<"\n";
	}
	
	void main()
	{
		while(t--)
			solve();
		
	}
}



namespace sub2
{
	int a[N],r[N],b[N],y[N],x[N],s[N];
	int book[N];
	map<int,int> mp;
	
	void solve()
	{
		mp.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		for(int i=1;i<=n;i++)
			mp[x[i]]=i;
		
		for(int i=1;i<=q;i++)
			cin>>b[i]>>y[i]>>r[i];
		
		int l,R;
		for(int i=1;i<=q;i++)
		{
			int now=y[i];
			ll power=b[i];
			int tim=0;
			int dir=1;
			//for(int i=1;i<=n;i++) book[i]=0;
			l=R=now;
			
			while(tim<r[i])
			{
				tim++;
				now+=dir;
		
				if(mp[now]&&(now<l||now>R)&&power>=a[mp[now]]) 
				{
					power+=a[mp[now]],book[mp[now]]=1;
					if(dir==1) R=now;
					else l=now;
				}
				if(mp[now]&&(now<l||now>R)&&power<a[mp[now]]) dir=-dir;
			}
			
			cout<<power<<" ";
		}
		cout<<"\n";
	}
	
	void main()
	{
		while(t--)
			solve();
	}
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	//if(c>=1&&c<=9) baoli::main();
	
	if(c>=15&&c<=17)sub1::main();
	if(c==1||c==2||c==4||c==5||c==6)
		sub2::main();
	return 0;
}

/*
0 5
5 2
1 2 7 4 3
2 6 7 9 10
4 -1 12
3 -20 100 
*/
