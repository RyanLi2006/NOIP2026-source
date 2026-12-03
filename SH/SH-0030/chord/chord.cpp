#include<bits/stdc++.h>
using namespace std;
int c,_,n,m,k,x,ans,cnt;
long long a[10000];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>n>>m;if(n<m) swap(n,m);
		if(n%m==0){cout<<n<<"\n";continue;}
		k=n-m;x=n%k;cnt=0;
		if(x==0){cout<<1LL*n*m/k<<"\n";continue;}
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				if(i>x) a[++cnt]=i;
				if(k/i>x && i*i<k) a[++cnt]=k/i;
			}
		}
		long long ans=(1LL<<60);
		for(int i=1;i<=cnt;i++)
		ans=min(ans,a[i]*(n/a[i]+1)*(m/a[i]+1));
		cout<<ans<<"\n";
	}
	return 0;
}
