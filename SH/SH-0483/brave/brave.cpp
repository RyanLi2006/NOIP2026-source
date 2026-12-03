#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],x[N],mn[N],sum[N];
int b,y,r;
queue<int> pr;
void init(){
	for(int i=1;i<=n;i++) a[i]=x[i]=mn[i]=sum[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) mn[i]=max(mn[i-1],a[i]-sum[i-1]);
		a[n+1]=1e18; a[0]=1e18;
		x[n+1]=1e18; x[0]=-1e18;
		if(C>=15&&C<=17){
			while(q--){
				cin>>b>>y>>r;
				if(x[1]-y>r){ pr.push(b); continue; }
				int L=0,R=n+1,mid;
				while(L<R-1){
					mid=(L+R)/2;
					if(b>=mn[mid]&&x[mid]-y<=r) L=mid;
					else R=mid;
				}
				pr.push(b+sum[L]);
			}
		}else{
			while(q--){
				cin>>b>>y>>r;
				int dir=1;
				int L=0,R=n+1,mid;
				while(R>L+1){
					mid=(L+R)/2;
					if(x[mid]>y) R=mid;
						else L=mid;
				}
				int lp=R-1,rp=R,tim=0;
				for(int step=1;step<=n;step++){
//					cout<<tim<<" "<<dir<<" "<<b<<" "<<y<<" "<<lp<<" "<<rp<<endl;
					if(dir==1){
						tim+=(x[rp]-y);
						if(tim>r) break;
						y=x[rp];
						if(a[rp]<=b) b+=a[rp],rp++;
						else dir=-1;
					}else{
						tim+=(y-x[lp]);
						if(tim>r) break;
						y=x[lp];
						if(a[lp]<=b) b+=a[lp],lp--;
						else dir=1;
					}
				}
				pr.push(b);
			}
		}
		while(!pr.empty()){ cout<<pr.front()<<" "; pr.pop(); }
		cout<<"\n";
		init();
	}
	return 0;
}
/*
0 2
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

*/
