#include<iostream>
#include<algorithm>
long long a[500001],x[500001];
void solve(){
	int n,q;
	std::cin>>n>>q;
	for(int i=1;i<=n;i++)std::cin>>a[i];
	for(int i=1;i<=n;i++)std::cin>>x[i];
	long long b,y,r;bool m=true;
	int t;
	while(q--){
		std::cin>>b>>y>>r;
		t=std::upper_bound(x+1,x+n+1,y)-x;
		int l=t-1,ri=t;
		m=true;
		while(r>=0){
			if(m){
				if(ri>=n+1)break;
				r-=x[ri]-y;
				if(r<0)break;
				y=x[ri];
				if(a[ri]<=b){
					b+=a[ri++];
				}else{
					m=false;
				}
				if(r<0)break;
			}else{
				if(l<=0)break;
				r-=y-x[l];
				if(r<0)break;
				y=x[l];
				if(a[l]<=b){
					b+=a[l--];
				}else{
					m=true;
				}
				if(r<0)break;
			}
			if(a[ri]>b&&a[l]>b)break;
		}
		std::cout<<b<<" ";
	}std::cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);std::cout.tie(0);
	int c,t;std::cin>>c>>t;
	while(t--)solve();
	return 0;
} 
