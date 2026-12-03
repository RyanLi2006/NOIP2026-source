#include<bits/stdc++.h>
using namespace std;
long long di[100000],zhi[100000],idx,x,y;
long long a,b,c,t;
void dfs(int floor,int sum){
	if(floor==idx+1){
		if(sum>=a&&x>sum){
			x=sum;
			y=b+sum-a;
		}
		return ;
	}
	dfs(floor+1,sum);
	for(int i=1;i<=zhi[floor];++i){
		sum*=di[floor];
		dfs(floor+1,sum);
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		long long dis=b-a;
		x=1e18,y=1e18;
		if(a<dis){
//			x=dis,y=dis*2;
//			for(int i=a;i*2<=dis;++i){
//				if(dis%i==0){
//					x=i,y=b+x-a;
//					break;
//				}
//			}
			idx=0;
			for(int i=2;i*i<=dis;++i){
				if(dis%i!=0) continue;
				di[++idx]=i;
				dis/=i;
				int cnt=1;
				while(dis%i==0) dis/=i,++cnt;
				zhi[idx]=cnt;
//				cout<<di[idx]<<" "<<zhi[idx]<<'\n';
			}
			if(dis!=1){
				di[++idx]=dis;
				zhi[idx]=1;
			}
			dfs(1,1);
		}
		else x=(a/dis+(bool)(a%dis))*dis,y=b+x-a;
		cout<<x/__gcd(x,y)*y<<'\n'; 
	}
	return 0;
} 