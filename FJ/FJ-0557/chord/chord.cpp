#include<bits/stdc++.h>
using namespace std;
int a,b,T;
int n,m,q[20],r[20],c[1024];
int gcd(int x,int y){
	int r=x%y;
	while(r){
		x=y;
		y=r;
		r=x%y;
	}
	return y;
}
void dfs(int now,int w){
	if(now>n) {c[++m]=w;return;}
	int tmp=1;
	for(int i=0;i<=r[now];i++){
		dfs(now+1,w*tmp);
		tmp=tmp*q[now];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<1ll*a*b<<"\n";
			continue;
		}
		int tmp=a-b;
		long long ans=1ll*a*b/gcd(a,b);
		if(a-b>=b){
			m=0,n=0;
			for(int i=2;i*i<=tmp;i++){
				if(tmp%i) continue;
				q[++n]=i;
				while(tmp%i==0){
					tmp=tmp/i;
					r[n]++;
				}
			}
			if(tmp>1) q[++n]=tmp,r[n]=1;
			dfs(1,1);
			sort(c+1,c+1+m);
			int l=1,r=m;
			while(l<r){
				int mid=(l+r)/2;
				if(b<=c[mid]) r=mid;
				else l=mid+1;
			}
			tmp=a-b;
			tmp=tmp/c[l];
			ans=min(ans,1ll*(a-b)*(tmp+1)/tmp);
		}
		else{
			tmp=(b+tmp-1)/tmp;
			ans=min((__int128)ans,(__int128)(tmp+1)*(a-b)*tmp);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
