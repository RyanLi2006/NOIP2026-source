#include<bits/stdc++.h>
#define int long long
using namespace std;
int bcf(int a,int b){
	if(a%b==0)return b;
	else return bcf(b,a%b);
}
int lcm(int a,int b){
	return a*b/bcf(a,b);
}
int num[303],cnt[303],a,b,idx,ans=4e18,now[303];
void dfs(int c){
	if(c>idx){
		int tmp=1;
		for(int i=1;i<=idx;i++){
			for(int j=1;j<=now[i];j++){
				tmp*=num[i];
			}
		}
//		cout<<tmp<<" "<<a<<"\n";
		if(tmp>=a){
			ans=min(ans,lcm(tmp,tmp-a+b));
			cout<<"OK\n";
		}
		return;
	}
	for(int i=0;i<=cnt[c];i++){
		now[c]=i;
		dfs(c+1);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int tmp=b-a;
		idx=0;
		ans=4e18;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		for(int i=2;i*i<=b-a;i++){
			if(tmp%i==0){
				num[++idx]=i;
				cnt[idx]=0;
				while(tmp%i==0){
					tmp/=i;
					cnt[idx]++;
				}
			}
		}
		if(tmp!=1){
			num[++idx]=tmp;
			cnt[idx]=1;
		}
		dfs(1);
		if(ans!=4e18)cout<<ans<<"\n";
		else cout<<lcm(a,b)<<"\n";
	}
	return 0;
}
