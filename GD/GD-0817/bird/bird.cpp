#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M=1000000007;
ll c,t,n,p,a[5010],b[5010],hx,tt;
bool v[5010][5010];
bool checkb(ll ni,ll si,ll st){
	if(st==1&&b[ni]==a[ni]){
		return 1;
	}else if(b[b[ni]]!=b[ni]){
		return 0;
	}else if(st!=1&&a[ni]==b[ni]&&a[ni]!=ni){
		return 0;
	}else if(st>n){
		return 0;
	}else if(ni==si&&st!=1){
		return 0;
	}else if(b[ni]==ni){
		return 1;
	}else{
		return checkb(b[ni],ni,st+1);
	}
}
ll dfs(ll ni,ll xi){
	if(ni==n){
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
//			cout<<b[i]<<" ";
			if(!checkb(i,i,1)){
//				cout<<endl;
				return 0;
			}
		}
//		cout<<sum<<endl;
//		cout<<endl;
		ll tot=1;
		for(int i=1;i<=sum;i++){
			tot*=p;
			tot=tot%M;
		}
		return ll((ll(tot))%M);
	}else{
		ll sum=0;
		v[ni+1][a[ni+1]]=1;
		b[ni+1]=a[ni+1];
		sum=ll(ll((sum+dfs(ni+1,a[ni+1])))%M);
		b[ni+1]=0;
		for(int i=1;i<=n;i++){
			if(!v[ni+1][i]){
				b[ni+1]=i;
				sum=ll(ll((sum+dfs(ni+1,i)))%M);
				b[ni+1]=0;
			}
		}
		v[ni+1][a[ni+1]]=0;
		return ll(sum%M);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		memset(b,0,sizeof(b));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ll ans=0;
		for(int i=1;i<=n;i++){
			b[1]=i;
			ans=ans+ll(dfs(1,i)%M);
			b[1]=0;
		}
		cout<<ll(ans%M)<<endl;
	}
	return 0;
}

