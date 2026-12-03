#include<bits/stdc++.h>
#define int long long
#define pir pair<int,int>
using namespace std;
typedef long long ll;
const int N=2e5+5;

inline ll read()
{
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}

int n,q,a[N],b[N];
bool cmp(int x,int y) {
	return x>y;
}

void work() {
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
	
	for(int i=1;i<n;i++) {
		int x=read(),y=read();
	}
	
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=q;i++) {
		int w=read(),r=read();
		if(w<n) cout<<a[w+1]<<" ";
		else cout<<0<<" ";
	}
	cout<<endl;
}
// 期望得分100分，实际得分... 

signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
			
	int c=read(),t=read();
	while(t--) work();
	return 0;
}
// big#Surprise@26
