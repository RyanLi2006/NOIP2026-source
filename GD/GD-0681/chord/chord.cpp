#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>tmp;
bool is_prim(int now){
	if(now==1||now==0)return false;
	for(int i=2;i*i<=now;i++)
		if(now%i==0)return false;
	return true;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		tmp.clear();
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int ans=1e18,r=b-a,x=1e18,flag=0,g=__gcd(a,b);
		if(g==b){
			cout<<g<<'\n';
			continue;
		}
		ans=a*b/g;
		int k=a;
		if(a!=r)
			a%=r; 
		if(is_prim(r)){
			x=r-a;
			a=k+x,b+=x;
			ans=a*b/r;
		}
		else {
			int max_tmp=0;
			for(int i=2;i<=r;i++){
				if(r%i==0){
					max_tmp=max(max_tmp,i);
					tmp.push_back(i);
					x=i-a%i;
					g=__gcd(k+x,b+x);
					ans=min(ans,(k+x)*(b+x)/g);
					int len=tmp.size();
					for(int j=0;j<len;j++){
						int u=tmp[j];
						if(u*i>r||r%(u*i)!=0)continue;
						max_tmp=max(max_tmp,u*i);
						x=(u*i)-a%(u*i);
						g=__gcd(k+x,b+x);
						ans=min(ans,(k+x)*(b+x)/g);
						tmp.push_back(u*i);
					}
					i=max_tmp;
					if(max_tmp*tmp[0]>=r){
						x=r-a%r;
						g=__gcd(k+x,b+x);
						ans=min(ans,(k+x)*(b+x)/g);
						break;
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
} 
