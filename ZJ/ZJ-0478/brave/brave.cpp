#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int cc,T,n,q,a[N],w[N],pre[N];
namespace bb{
	void main(){
		while(q--){
			int x,z,t;
			cin >> z >> x >> t;
			int p1=lower_bound(w,w+n+2,x)-w,p2=p1-1,np1,np2;
			np1=p1,np2=p2;t-=w[p1]-x;
			while(t>=0){
				while(t>=0&&z>=a[p1]){
					z+=a[p1];
					p1++;
					t-=w[p1]-w[p1-1];
				}
				t-=(w[p1]-w[p2]);
				while(t>=0&&z>=a[p2]){
					z+=a[p2];
					p2--;
					t-=w[p2+1]-w[p2];
				}
				t-=(w[p1]-w[p2]);
				if(np1==p1&&np2==p2) break;
				np1=p1;np2=p2;
			}
			cout << z << ' ';
		}
		cout << '\n';
	}
}
namespace sc{
	int s[N],st[N],tot,zz[N];
	void main(){tot=0;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) s[i]=a[i]-pre[i-1];
		for(int i=1;i<=n;i++) if(s[i]>s[st[tot]]) st[++tot]=i,zz[tot]=s[i];
		st[++tot]=n+1;zz[tot]=1e18;
		while(q--){
			int x,z,t;
			cin >> z >> x >> t;
			int p=upper_bound(w,w+n+2,x+t)-w;
			int d=upper_bound(zz+1,zz+tot+1,z)-zz;
			cout << min(z+pre[p-1],z+pre[st[d]-1]) << " ";
		}
		cout << '\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> cc >> T;
	while(T--){
		cin >> n >> q;
		w[0]=-1e18;w[n+1]=1e18;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> w[i];
		if(15<=cc&&cc<=17) sc::main();
		else bb::main();
	}
	return 0;
}
/*
15 1
6 4
4 6 19 5 7 1
-5 -2 1 4 7 9
4 -7 100
1 -6 9
100 -10 10
8 -6 10
*/
