#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

namespace Memory_Love{
	int read(){ int x=0; char ch=getchar(); bool flag=1;
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar(); }
		return (flag? x:-x);}
	void write(int x,char ch=0){ if(x<0) putchar('-'),x=-x;
		static short s[40],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+'0'); if(ch) putchar(ch);}
}using namespace Memory_Love; 
const int N=1e6+5;
const int mod=1e9+7;
int a[N],b[N];

bool Ending;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	int i,c,T; cin>>c>>T;
	while(T--)
	{
		int n,q,Max=-mod;
		cin>>n>>q; 
		for(i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			Max=max(Max,min(a[i],b[i]));
		}
		for(i=1;i<=n-1;i++) cin>>a[i]>>b[i];
		for(i=1;i<=q;i++)
		{
			cin>>a[i]>>b[i];
			if(b[i]>n && a[i]>n) cout<<0<<'\n';
			else cout<<Max<<' ';
		}
		cout<<'\n';
	}
	cerr<<"\nIt used "<<(abs(&Beginning-&Ending)/1048576)<<" MB\n";
	return 0;
}
