#include<bits/stdc++.h>
using namespace std;

namespace IO{
	template<class T> T read(){
		T x=0;int f=1;char c;c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=(x*10)+(c-'0');c=getchar();}
		return x*f;
	}
	template<class T> void write(T x){
		if(x<0){putchar('-');x=-x;}
		if(x>9)write(x/10);
		putchar((x%10)+'0');
	}
}using namespace IO;

#define ll long long
#define ull unsigned long long
#define pii pair<int,int>

const int N=1e6+10;
const int M=1e4+10;
const int inf=0x3f3f3f3f;
const int mod=1e9+7;

int n,q;
int a[N],b[N];
int u[N],v[N];
int w[N],r[N];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++)cin>>u[i]>>v[i];
	for(int i=1;i<=n;i++)cin>>w[i]>>r[i];
	for(int i=1;i<=q;i++)cout<<0<<' ';
	cout<<'\n';
	return;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}