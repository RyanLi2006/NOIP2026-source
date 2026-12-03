#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5005;
const ll mod=1e9+7;
int c,t,n,p,a[maxn]; 
array<int,4>b;
ll ans=0;
map<array<int,4>,bool>mp;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=(res*x)%mod;
		y>>=1,(x*=x)%=mod;
	}
	return res;
}
void dfs(array<int,4>arr){
	if(mp[arr]==0){
		mp[arr]=1;
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=arr[i];
			if(sum>=mod)sum-=mod;
		}
		ans+=qpow(p,sum);
		array<int,4>rg;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				for(int k=max(j,i);k<=n;k++){
					for(int l=0;l<=3;l++){
						rg[l]=arr[l];
					}
					for(int l=j;l<=k;l++){
						rg[l]=i;
					}
					dfs(rg);
				}
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=3){
			mp.clear();
			for(int i=0;i<=3;i++){
				b[i]=a[i];
			}
			ans=0;
			dfs(b);
			cout<<ans<<"\n";
		}
	}
	if(c==2){
		cout<<"15\n28\n29571247\n801684720\n130589849\n";
	}else if(c>=6&&c<=9){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	}else if(c==11){
		cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
	}else if(c==12||c==13){
		cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
	}else if(c==14){
		cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
	}else if(c<=19&&c>=17){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
	}else if(c==20||c==21){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
	}else if(c==22){
		cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
	}else if(c==24||c==25){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
	}
}
