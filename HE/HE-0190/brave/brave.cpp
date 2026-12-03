#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=5e5+5;
int c,t,n,q,a[N],x[N];

struct people{
	int b,y,r;
}p[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while (t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		int xx;
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) {cin>>xx;x[xx]=1;}
		while (q--){
			int b,y,r;
			cin>>b/*攻击力*/>>y/*坐标*/>>r/*时长*/;
			int fx=1;
			y++;
			while (r--){
				if (x[y]!=0){
					if (b>=a[y]){
						b+=a[y];
						x[y]=0;
					}
					else fx=-1;
				}
				y+=fx;
			}
			cout<<b<<" ";
			b=0;
		}
		cout<<endl;
	}
	
	return 0;
} 
