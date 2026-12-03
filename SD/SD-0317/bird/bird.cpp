#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
int mod=1e9+7;
int c,t,n,p;
int a[N];
int sum=0;
int ans;

int cnt;
int ksm(int xx,int ww){
	if(ww==0)return 1;
	if(ww==1)return xx;
	int resss;
	resss=ksm(xx,ww>>1);
	resss=(resss*resss)%mod;
	if(ww&1)resss=(resss*xx)%mod;
	return resss;
}
int noww[N];
void dfs(int depth)
{
	if(depth==1){
		sum=0;
		memset(noww,0,sizeof(noww));
	}
	int poi=a[depth];
	if(depth<=noww[cnt])poi=noww[cnt];
	for(int i=0;i<=n;i++){
		if(i!=poi){
			if(i<noww[cnt])continue;
			if(i==0&&a[i]!=0)continue;
			if(i==0&&noww[cnt]>=i)continue;
			cnt++;
			noww[cnt]=i;
			sum+=i;
			if(depth==n){
				int huixiang=ksm(p,sum);
				ans=(ans+huixiang)%mod;
			}else{
				dfs(depth+1);
			}
			sum-=i;
			cnt--;
		}else{
			sum+=i;
			 if(depth==n){
				cnt++;
				int huixiang=ksm(p,sum);
				ans=(ans+huixiang)%mod;
			}else{
				dfs(depth+1);
			}
			sum-=i;
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==1){
			if(n==1){
				if(a[0]){
					cout<<p<<"\n";
					continue;
				}else{
					cout<<(p+1)%mod<<"\n";
					continue;
				}
			}else{
				dfs(1);
				cout<<ans<<"\n";
			} 
		}else if(c==2){
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
