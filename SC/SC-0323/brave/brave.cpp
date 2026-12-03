#include<bits/stdc++.h> 
using namespace std;

const int N=5e2+5;
int cc,t,T,n,fr,ax,ay;
long long a[N],z[N],b,y,r;

int check(long long x){
	int l1=1,r1=n;
	int mid;
	while(l1<r1){
		mid=(l1+r1)/2;
		if(z[mid]>=x){
			r1=mid;
		}
		else{
			l1=mid+1;
		}
	}
	return l1;
}
void dfs(int l1,int r1,long long rr,long long x){
	if(rr<0||l1<1||r1>n){
		cout<<b<<' ';
		return;
	}
	if(fr==1){
		if(a[r1]<=b){
			b+=a[r1];
			dfs(l1,r1+1,rr-abs(x-z[r1]),z[r1]);
		}
		else{
			fr=-1;
			dfs(l1,r1,rr-abs(x-z[r1]),z[r1]);
		}
	}
	else{
		if(a[l1]<=b){
			b+=a[l1];
			dfs(l1-1,r1,rr-abs(x-z[l1]),z[l1]);
		}
		else{
			fr=1;
			dfs(l1,r1,rr-abs(x-z[l1]),z[l1]);
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>t;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>z[i];
		while(t--){
			cin>>b>>y>>r;
			ay=check(y);
			ax=ay-1;
			fr=1;
			dfs(ax,ay,r,y);
		}
		cout<<'\n';
	}
	
	
	
	return 0;
}
