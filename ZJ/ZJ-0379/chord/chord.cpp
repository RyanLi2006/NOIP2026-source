#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6;
const int INF=0x3f3f3f3f3f3f3f3f;
int c,t;
int a,b;
int cnt;
int x[N];
bool check[N];
void solve(){
	int plus;
	int ans;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<max(a,b)<<'\n';
		return;
	}
	int dif=b-a;
	int index=1;
	int pre=dif;
	while(dif>=a){
		pre=dif;
		while(dif%x[index]!=0 && x[index]<=sqrt(dif)){
			index++;
		}
		if(dif%x[index]==0)	dif/=x[index];
		else{
			break;
		}
	}
	dif=pre;
	if(a%dif==0){
		ans=a/dif*b;
		cout<<ans<<'\n';
		return;
	}
	plus=(floor(a*1.0/dif)+1)*dif-a;
	ans=(a+plus)/dif*(b+plus);
	cout<<ans<<'\n';
	return;
}
signed main(){
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	memset(check,false,sizeof check);
	check[1]=true;
	cnt=0;
	for(int i=2;i<N;i++){
		if(check[i]) continue;
		cnt++;
		x[cnt]=i;
		for(int j=2;j<=N/i;j++){
			check[j*i]=true;
		}
	}
	while(t--){
		solve();
	}
	return 0;
}
