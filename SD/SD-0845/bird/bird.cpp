#include<bits/stdc++.h>
using namespace std;
#define int long long
#define VI vector<int>
const int mod=1e9+7;
int ksm(int x,int y){
	int now=x,ans=1;
	while(y){
		if(y&1){
			ans*=now;
			ans%=mod;
		}
		now*=now;
		now%=mod;
		y>>=1;
	}
	return ans;
}
map<VI,int> mp;
int cnt=0;
int ans=0;
void dfs(VI x,int p){//原来爆搜只有8分吗 （ 
	if(mp.find(x)!=mp.end())return;
	mp[x]=++cnt;
	int sum=0;
	for(int i=1;i<x.size();i++){
		sum+=x[i];
	}
	ans+=ksm(p,sum);
	ans%=mod;
	VI s=x;
	for(int i=1;i<x.size();i++){
		for(int j=i;j<x.size();j++){
			for(int k=0;k<x.size();k++){
				s[k]=x[k];
			}
			for(int k=i;k<=j;k++){
				for(int l=i;l<=j;l++)
				s[l]=k;	
				dfs(s,p);
			}
		}
	}
}
VI e;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
//	if(c<=2){
		while(t--){
			ans=0;
			e.clear();
			mp.clear();
			int n,p;
			scanf("%lld%lld",&n,&p);
			e.push_back(-1);
			for(int i=1;i<=n;i++){
				int x;scanf("%lld",&x);
				e.push_back(x);
			}
			dfs(e,p);
			printf("%lld\n",ans);
		}
//	} 
//	else{//一共最多15个分段点。 
//		for(int ii=1;ii<=pow(2,n-1);ii++){//枚举每个分段点是否分段 
//			int sum=0;
//			int num=1,t=ii;
//			while(t){
//				a[++num]=t%2;
//				t/=2;
//			}
//			int val=1,len=1;
//			a[n+1]=1;
//			int cnt=0;
//			for(int i=2;i<=n+1;i++){//到第i个点的分段位置分不分段 
//				if(a[i]==0){
//					len++;
//				}
//				else{
//					cnt++;
//					for(int j=i-len;j<=i-1;j++){
//						e[cnt].push_back(j*len);
//					}
//					int sum=0;
//					for(int j=i-len;j<=i-1;j++){
//						sum+=a[i][j];
//					}
//					val*=(len+1);//当前区间的每个下标都可能，还有不进行操作的可能。 
//					len=1;
//				}
//			}
//			len=1;
//			for(int i=2;i<=n+1;i++){
//				if(a[i]==0){
//					len++;
//				}
//				else{
//					for(int j=i;j>=1;j--){
//						
//					}
//				}
//			} 
//		}
//	}
	return 0;
} 
