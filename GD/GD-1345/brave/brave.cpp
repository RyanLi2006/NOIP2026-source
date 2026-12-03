#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500005;
int c,t;
int n,m,b,y,r;
int a[N],x[N],aa[N];
void solve(int b,int y,int r){
	int pos=lower_bound(x+1,x+1+n,y)-x;
	int ll=pos-1,rr=pos,t=0,sta=1,ovo=0;
	while(ll>0||rr<n+1){
		if((rr==n+1&&sta==1)||(ll==0&&sta==-1)) break;
		if(sta==1){
			while(rr<=n){
				t+=(x[rr]-y);
				y=x[rr];
				if(b<a[rr]||t>r){
					ovo++;
					sta=(-sta);
					break;
				}else{	
					ovo=0;
					b+=a[rr];
					rr++;
				}
			}
			if(t>r) break; 
		}else{
			while(ll>0){
				t+=(y-x[ll]);
				y=x[ll];
				if(b<a[ll]||t>r){
					ovo++;
					sta=(-sta);
					break;
				}else{
					ovo=0;
					b+=a[ll];
					ll--;
				}
			}	
			if(t>r) break; 
		}
		if(ovo==2) break;
	}
	cout << b<<" ";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++) cin >> a[i],aa[i]=aa[i-1]+a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		for(int i=1;i<=m;i++){
			cin >> b>> y>> r;
			solve(b,y,r);
		}
		cout << endl;
	} 
}
