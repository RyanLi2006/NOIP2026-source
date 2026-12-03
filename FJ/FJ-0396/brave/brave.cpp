//T2 
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=6e5+10;

int n,q;
int a[N],x[N];

inline int f(int u){
	for(int i=1;i<=n;i++)if(x[i]==u)return a[i];
	return 0;
}

inline void init();

signed main(){
//	freopen("brave4.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int _c,T;
	cin>>_c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int fx=1;
			while(r--){
				y+=fx;
				int u=f(y);
				if(u){
					if(b>=u)b+=u;
					else fx=-fx;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}

inline void init(){
	for(int i=0;i<=n;i++)a[i]=x[i]=0;
	n=q=0;
}
