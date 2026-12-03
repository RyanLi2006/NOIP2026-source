#include<bits/stdc++.h>
using namespace std;

const int maxn=5e5+10;
int c,t;
int n,q;
int a[maxn],A[maxn];
int t_r[maxn],t_l[maxn];
int sum[maxn];
int w[maxn];
int vv[maxn];
int b,y,r;
vector<int>l;

void solve(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		A[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>w[i];
		l.push_back(w[i]);
	}

	
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		int vis=1;
		for(int j=1;j<=n;j++){
			a[j]=A[j];
		}
		if(y>=w[n]){
			cout<<b<<' ';
			continue;
		}
		while(1){
			
			
			int nxt;
			if(vis==1){
				nxt=upper_bound(l.begin(),l.end(),y)-l.begin()+1;
			}else{
				nxt=prev(lower_bound(l.begin(),l.end(),y))-l.begin()+1;
			}
			if(nxt>n)break;
			vv[nxt]++;
			if(vv[nxt]>2)break;
			r-=abs(w[nxt]-y);
			if(r<0)break;
			y=w[nxt];
	
			if(a[nxt]<=b){
				b+=a[nxt];
				a[nxt]=0;
			}else{
				vis=vis*-1;
			}
			
			if(y>w[n]||y<w[1])break;
		}
		cout<<b<<' ';
	}
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
		l.clear();
		memset(vv,0,sizeof vv);
		
		cout<<'\n';
	}
	return 0;
}
