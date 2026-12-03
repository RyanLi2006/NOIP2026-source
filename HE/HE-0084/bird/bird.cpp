#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5010,mod=1e9+7;
int n,num,a[N],b[N];
LL sum[N];
set<vector<int>> s;
LL qmi(int x,int k){
	LL ans=1;
	while(k){
		if(k&1)ans=ans*x%mod;
		k>>=1;
		x=x*x%mod;
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		memset(b,0,sizeof b);
		cin>>n>>num;
		vector<int> v1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			v1.push_back(a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		LL ans=qmi(num,sum[n])%mod;
		s.insert(v1);
		for(int i=1;i<=n;i++){  //枚举唱歌位置 
			for(int l=1;l<=i;l++){  //枚举波及的左端点 
				for(int r=i;r<=n;r++){  //枚举波及的右端点 
					vector<int> v;
					for(int j=1;j<=n;j++){
						if(j<l||j>r)v.push_back(a[j]);
						else v.push_back(i);
					}
					if(!s.count(v)){
						ans=(ans+qmi(num,sum[n]-sum[r]+sum[l-1]+(r-l+1)*i))%mod;
						s.insert(v);
//						printf("l:%d r:%d\n",l,r);
//						printf("able_sum:%d\n",sum[n]-sum[r]+sum[l-1]+(r-l+1)*i);
					}
				}
			}
		}
		printf("%d\n",ans);
	}
	return 0;
} 
