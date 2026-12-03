#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long a[N],x[N],s[N];
int cnt=0;
bool check(int u,int lst,int b,int n){
	int l=lst,r=u,flag1=0,flag2=0;
	if(l>r) swap(l,r);
	for(;l>=1&&r<=n;l--,r++){
		if(a[l]>b&&s[l]!=cnt) flag1=1;
		if(a[r]>b&&s[r]!=cnt) flag2=1;
		if(flag1&&flag2) return 1;
	}
	return 0;
}
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-0x3f3f3f3f3f3f3f3f;
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	while(q--){
		cnt++;
		int b,y,r,d=1;
		cin>>b>>y>>r;
		int nxt=lower_bound(x+1,x+n+1,y)-x;
		if(nxt==n+1){
			cout<<b<<" ";
			continue;
		}
		r-=abs(x[nxt]-y);
		y=nxt;
		while(r>=0){
			if((y==0&&d==-1)||(y==n+1&&d==1)||check(y,y-d,b,n)) break;
			if(a[y]<=b&&s[y]!=cnt){
				b+=a[y];
				s[y]=cnt;
			}else{
				d=(d==1?-1:1);
			}
			nxt=y+d;
			r-=abs(x[y]-x[nxt]);
			y=nxt;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
