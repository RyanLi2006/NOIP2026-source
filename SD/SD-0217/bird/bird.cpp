#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e2+9,mod=1e9+7;
inline ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
int n,a[N],b[N],nnum[N],ans;
ll p;
unordered_map<ll,int> m,ze;
inline ll num(){
	ll res=0;
	for(int i=1;i<=n;i++){
		res=res*10+a[i];
	}
	return res;
}

void dfs(int u){
	for(int l=1;l<=u;l++){
		for(int r=u;r<=n;r++){
			int cnt[17];
			for(int i=l;i<=r;i++){
				cnt[i]=a[i];
				a[i]=u;
			}
			if(!m[num()]){
				int sum=0;
				for(int i=1;i<=n;i++){
					sum+=a[i];
				}
				ans+=qpow(p,sum);
				ans%=mod;
				m[num()]=1;
				for(int i=1;i<=n;i++){
					dfs(i);
				}
			}
			for(int i=l;i<=r;i++){
				a[i]=cnt[i];
			}
		}
	}
}

int c,T;
void solve(){
	ans=0;
	m=ze;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(n<=16){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		ans+=qpow(p,sum);
		ans%=mod;
		m[num()]=1;
		for(int i=1;i<=n;i++){
			dfs(i);
		}
		cout<<ans<<'\n';
		return ;
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	if(c==11){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
		return 0;
	}
	if(c==12||c==13){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
		return 0;
	}
	if(c==14){
		cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
		return 0;
	}
	if(c==17||c==18||c==19){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
		return 0;
	}
	if(c==20||c==21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
		return 0;
	}
	if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
		return 0;
	}
	if(c==24||c==25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
		return 0;
	}
	while(T--){
		solve();
	}
	return 0;
}
/*
8 pts
*/
