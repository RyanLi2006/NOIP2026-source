#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005],ans,sum;
string s[10000000];
int pq(int a,int b,int mod){
	if(b==0){
		return 1;
	}
	if(b==1){
		return a;
	}
	if(b%2==0){
		return pq(a*a%mod,b/2,mod);
	}else{
		return (a*pq(a*a%mod,b/2,mod))%mod;
	}
}
void dfs(int now){
	if(now>n){
		string s1="";
		for(int i=1;i<=n;i++){
			s1+=('0'+a[i]);
		}
		for(int i=0;i<sum;i++){
			if(s1==s[i]){
				return ;
			}
		}
		s[sum]=s1;
		sum++;
		int cnt=0;
//		cout<<s1<<' ';
		for(int i=1;i<=n;i++){
			cnt+=a[i];
		}
		ans+=pq(p,cnt,1e9+7);
		return ;
	}
	dfs(now+1);
	for(int i=0;i<n;i++){
		for(int j=i;j<=n;j++){
			for(int k=1;k<=j;k++){
				int a1[5005];
				for(int l=0;l<=j;l++){
					a1[l]=a[l];
					a[l]=k;
				}
				dfs(now+1);
				for(int l=now;l<=j;l++){
					a[l]=a1[l];
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<endl<<ans<<endl;
	}
	return 0;
}