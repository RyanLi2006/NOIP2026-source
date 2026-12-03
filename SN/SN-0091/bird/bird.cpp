//SN-0091 强立琨 西安高新一中实验中学 
#include<bits/stdc++.h>
using namespace std;
#define lint long long
lint c,t,ans,n,p,a[5010],l,cnt,b[5010],v;
lint cp=1e9+7; 
bool flag;
void dfs(lint z){
	if(z==n+1){
		for(int i=1;i<=n;i++){
//			cout<<b[i]<<" ";
			cnt+=b[i];
		}
//		cout<<endl;
		v=pow(p,cnt);
		ans=(ans+v)%cp;
		cnt=0;
		return;
	}	
	else{
		for(int i=1;i<=n;i++){
			b[z]=i;
			dfs(z+1);
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cnt=0;
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cnt+=a[i];
		}
		v=pow(p,cnt);
		ans=(ans+v)%cp;
		cnt=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
