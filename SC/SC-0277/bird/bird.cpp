#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll P=1e9+7,a[5005],n,p,ans,f[5005],vis1[5005],vis2[5005];//出现过 未停过 
ll pp(ll x){
	if(x==0) return 1;
	if(x==1) return p;
	ll xx=pp(x/2);
	return ((xx*xx)%P*(x%2)*p)%P;
}
void dfs(int no){
	if(no==n+1){
		bool flag=1;
		ll sum=0;
		for(int i=n;i>=1;i--){
			sum+=f[i];
			if(f[i]>i){
				if(f[f[i]]<=i||f[f[i]]==0){
					if(f[f[i]]==a[f[i]]&&a[i]==f[i]&&!vis1[i]-(a[f[i]]==i)&&!vis1[f[i]]){	
					}else{
						flag=false;
					}
				}else{
					flag=false;
				}
			}
		}
		if(flag){
//			for(int i=1;i<=n;i++){
//				cout<<f[i]<<' ';
//			}
//			cout<<endl;
			ans=(ans+pp(sum))%P;
		}
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis2[i]) continue;
		f[no]=i;
		if(i<no){
			if(f[i]>=no||f[i]==0){
				if(f[i]==a[i]&&a[no]==i&&!vis1[no]-(a[i]==no)&&!vis1[i]){
					vis2[no]++;
					vis2[i]++;
					dfs(no+1);
					vis2[no]--;
					vis2[i]--;
				}
			}
		}else{
			vis1[no]++;
			vis1[i]++;
			dfs(no+1);
			vis1[no]--;
			vis1[i]--;
		}
	}
	if(a[no]==0){
		vis2[no]++;
		f[no]=0;
		dfs(no+1);
		vis2[no]--;
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
} 