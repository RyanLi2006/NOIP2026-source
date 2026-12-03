#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int c,T;
int n,q,a[N],x[N];
int pre[N];
int t[N];
void solve(){
	int mx=0;
	for(int i=1;i<=n;i++){
		pre[i] = pre[i-1] +a[i];
		mx=max(a[i+1]-pre[i],mx);
		
		t[i] = mx;
		
		//b < a[i+1]-pre[i]
		//i
		//<= 
	}
	for(int i=1,b,y,r;i<=q;i++){
		cin>>b>>y>>r;
		r +=y;
		y =0 ;
		int tmp1= upper_bound(x+1,x+n+1,r)-x-1;
		// zuiduo
		int tmp2 = upper_bound(t+1,t+n+1,b)-t-1;
		cout<<pre[min(tmp1,tmp2)] + b<<" ";	
	}
	cout<<"\n";
}
signed main() {
	//system("fc/w brave2.out brave2.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--) {

		cin>>n>>q;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		for(int i=1; i<=n; i++)
			cin>>x[i];
		if(c<=15 &&c<=17){
			solve();
			continue;
		}
		x[n+1] = 4e18;
		x[0] = -4e18;
		a[n+1] =  a[0] = 4e18;
		for(int i=1,b,y,r; i<=q; i++) {
			cin>>b>>y>>r;
			int nxt[2]= {};
			nxt[0] = lower_bound(x+1,x+n+1,y)-x;
			nxt[1] = nxt[0]-1;
			int op=0;
			while(abs(x[nxt[op]] - y)<=r ) {
				if(b<a[nxt[0]] &&b<a[nxt[1]])break;
				if(b>=a[nxt[op]]) {
					b+=a[nxt[op]];
					r-=abs(x[nxt[op]] - y);
					y = x[nxt[op]];
					if(op==0) nxt[op]++;
					else nxt[op]--;
				} else {
					r-=abs(x[nxt[op]] - y);
					y= x[nxt[op]];
					op^=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}