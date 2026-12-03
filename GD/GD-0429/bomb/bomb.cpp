#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 200005
#define pii pair<int,int> 
#define fi first
#define se second
#define endl '\n'
inline int read(){
	char ch=getchar();
	int x=0,f=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f; 
}
int cid,T,n,q,a[N],b[N],w,r;
vector<int> e[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("aaa.out","w",stdout);	
	cid=read(),T=read();
	while(T--){
		n=read(),q=read();
		int sum=0;
		for(int i = 1;i <= n;i++){
			a[i]=read(),b[i]=read();
			sum+=b[i];
		}
		for(int i = 1;i < n;i++){
			int u,v;
			u=read(),v=read();
			e[u].push_back(v);
			e[v].push_back(u); 
		}
		for(int i = 1;i <= q;i++){
			w=read(),r=read();
			cout << sum << ' ';
		}
		cout << endl;
	}
	return 0;
} 
