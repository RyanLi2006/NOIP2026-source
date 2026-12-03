#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=5e5+5,M=1e2+5,LOG=20;
const int INF=0x3f3f3f3f,MOD=1e9+7;
int c,T,n,m,a[N],x[N],b,y,t,maxx,q[N],fz[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i],maxx = max(maxx,a[i]);
		for(int i=1;i<=n;i++)
			q[i] = q[i-1]+a[i];
		q[n+1] = q[n];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			fz[i] = a[i]-q[i-1];
		fz[0] = -INF*INF;
		for(int i=1;i<=n;i++)
			fz[i] = max(fz[i],fz[i-1]);
		while(m--){
			cin>>b>>y>>t;
			if(c<=12){
				int j=lower_bound(x+1,x+n+1,y)-x,l=j-1,r=j;
				bool f=0;
				t-=x[j]-y;
				while(t>=0&&(b>=a[r]||b>=a[l])){
					if(b>=maxx){
						if(!f){
							/*
							x[pos]-x[r]<=t
							x[pos]<=x[r]+t
							*/
							int pos=upper_bound(x+r+1,x+n+1,t+x[r])-x-1;
							b+=q[pos]-q[r-1];
						}else{
							/*
							x[l]-x[pos]<=t
							-x[pos]<=t-x[l]
							x[pos]>=x[l]-t;
							*/
							int pos=lower_bound(x+1,x+l+1,x[l]-t)-x;
							b+=q[l]-q[pos-1];
						}
						break;
					}
					if(!f){
						if(r>n)break;
						if(b>=a[r]){
							b+=a[r];
							r++;
							t-=x[r]-x[r-1];
						}else{
							f = f^1;
							t-=x[r]-x[l];
						}
					}else{
						if(l<1)break; 
						if(b>=a[l]){
							b+=a[l];
							l--;
							t-=x[l+1]-x[l]; 
						}else{
							f = f^1;
							t-=x[r]-x[l];
						}
					}
				}
				cout<<b;
				if(m)cout<<" ";
			}else if(c>=15&&c<=17){
				/*
				x[pos1]-y<=t
				x[pos1]<=t+y
				*/
				int pos1=upper_bound(x+1,x+n+1,t+y)-x-1;
				int pos2=upper_bound(fz+1,fz+n+1,b)-fz-1;
				cout<<b+q[min(pos1,pos2)];
				if(m)cout<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/

