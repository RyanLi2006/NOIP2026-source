#include <bits/stdc++.h>
#define int long long
#define N 1005
using namespace std;
int c,T,a,b,d,u,h;
int pr[N],v[N],ans,cnt;
int gcd(int n,int m){
	return m?gcd(m,n%m):n;
}
void dfs(int pos,int sum){
	if(pos>=cnt+1){
		if(sum>=h){
			int num=u*d+sum;
			ans=min(ans,(num*(num+d))/sum);
		}else{
			int num=(u+1)*d+sum;
			ans=min(ans,(num*(num+d))/sum);
		}
		return;
	}
	dfs(pos+1,sum);
	for(int i=1;i<=v[pos];i++){
		sum*=pr[pos];
		dfs(pos+1,sum);
	}
}
signed main(){
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";continue;
		}
		if(a>b)swap(a,b);
		d=b-a;
		//cout<<a<<" "<<b<<"\n";
		//fen jie d
		int td=d;
		cnt=0;
		ans=0x3f3f3f3f3f3f3f3f;
		for(int i=2;i*i<=td;i++){
			if(td%i==0){
				cnt++;
				pr[cnt]=i;
			}
			while(td%i==0){
				td=td/i;
				v[cnt]++;
			}	
		}
		if(td>1){
			pr[++cnt]=td;
			v[cnt]=1;
		}
		u=a/d;
		if(d)h=a%d;
		dfs(1,1);
		cout<<ans<<"\n";
	}
	return 0;
}
