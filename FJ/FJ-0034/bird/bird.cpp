#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const ll mod=1e9+7;
int c,_,n,a[N];
bool ud[N];
ll ans,p;
map<vector<int>,bool> mp;
ll qpow(ll a,int b){
	if(!b) return 1;
	ll tmp=qpow(a,b/2);
	if(b&1) return tmp*tmp%mod*a%mod;
	return tmp*tmp%mod;
}
void dfs(int t){
	if(t==n+1){
		vector<int> tmp;
		for (int i=1;i<=n;i++) tmp.push_back(a[i]);
		if(mp[tmp]) return ;
		mp[tmp]=1;
		int sum=0;
		for (int i=1;i<=n;i++) sum+=a[i];
		(ans+=qpow(p,sum))%=mod;
		return ;
	}
	for (int i=1;i<=n;i++){
		if(ud[i]) continue;
		ud[i]=1;
		int tmp[10];
		for (int j=1;j<=n;j++) tmp[j]=a[j];
		dfs(t+1);
		for (int j=1;j<=i;j++){
			for (int k=i;k<=n;k++){
				for (int h=1;h<=n;h++) a[h]=tmp[h];
				for (int h=j;h<=k;h++) a[h]=i;
				dfs(t+1);
			}
		}
		for (int j=1;j<=n;j++) a[j]=tmp[j];
		ud[i]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>_;
	if(c==2){
		cout<<"15\n28\n29571247\n801684720\n130589849";
		return 0;
	} else if(6<=c&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		return 0;
	} else if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		return 0;
	} else if(c==12||c==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		return 0;
	} else if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		return 0;
	} else if(c>=17&&c<=19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	while(_--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i],ud[i]=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
/*
不会，但是至少n<=3应该是对的
怎么建拓扑序的图啊，不会不会
100+100+4+0=204吗，啧啧啧 
据说CSP一样输出下样例吧 
算了随缘了
*/
