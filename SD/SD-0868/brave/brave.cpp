#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int a[N],x[N],aaa[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while (T--){
	
		int n,q;
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i];
		for (int i=1;i<=n;i++) cin >> x[i];
		x[0]=-1e18,x[n+1]=1e18;
		while (q--){
			map <int,int> d;	
			for (int i=1;i<=n;i++) aaa[i]=a[i];
			int b,y,r;
			cin >> b >> y >> r;
			int l_f=0,r_f=n,k=0;
			while (l_f<=r_f){
				int mid=(l_f+r_f)/2;
				if (x[mid]<=y){
					k=mid;
					l_f=mid+1;
				}else r_f=mid-1;
			} 
			int flag=1;
			int nxt=k+1,xxx=y,bbb=b;
			while (r>=abs(x[nxt]-xxx)){
				r-=abs(x[nxt]-xxx);
				if (aaa[nxt]<=bbb){
					bbb+=aaa[nxt];
					xxx=x[nxt];
					aaa[nxt]=0;
					nxt+=flag;
				}else{
					if (d[x[nxt]]==bbb) break;
					flag=-flag;
					xxx=x[nxt];
					d[x[nxt]]=bbb;
					nxt+=flag;
				}
			} 
			cout << bbb << ' ';
		} 
		cout << '\n';
	}
	return 0;
}

