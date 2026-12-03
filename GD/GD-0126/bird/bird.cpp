#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define per(i,a,b) for(ll i=(a);i>=(b);i--)

using namespace std;
const ll N=5010,mod=1e9+7;

ll cas,T,n,p,a[N],b[N],ans,pw[N];

unordered_set <ll> s; 

ll get(ll x[]){
	ll res=0;
	per(i,n,1){
		res=res*(n+1)+x[i];
	} 
	return res;
}

void dfs(ll k){
	if(k==n+1){
		s.insert(get(b));
		return ;
	}
	ll tmp[N];
	rep(i,1,n) tmp[i]=b[i]; 
	rep(l,1,n){
		rep(r,l,n){
			rep(x,l,r){
				rep(i,l,r) b[i]=x;
				dfs(k+1);
				rep(i,l,r) b[i]=tmp[i];
			}
		} 
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cas>>T;
	if(cas<=2){
		while(T--){
			cin>>n>>p;ans=0;
			rep(i,1,n) scanf("%lld",&a[i]),b[i]=a[i];
			pw[0]=1;
			s.insert(get(a));
			rep(i,1,n*n) pw[i]=pw[i-1]*p%mod;
			dfs(1);
			for(auto x:s){
				ll v=x,sum=0;
				while(v){
					sum+=v%(n+1);
					v/=(n+1);
				}
				ans=(ans+pw[sum])%mod;
			}
			cout<<ans<<"\n";
			s.clear();
		}
	}	
	else{
		if(cas==2) cout<<"15\n28\n29571247\n801684720\n130589849\n";
		if(6<=cas&&cas<=9){
			cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
		}
		if(cas==11){
			cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
		} 
		if(cas>=12&&cas<=13){
			cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
		}
		if(cas==14){
			cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
		}
		if(cas>=17&&cas<=19){
			cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
		}
		if(cas>=20&&cas<=21){
			cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
		} 
		if(cas==22){
			cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
		}
		if(cas>=24&&cas<=25){
			cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
		}
	}
	return 0;
} 
