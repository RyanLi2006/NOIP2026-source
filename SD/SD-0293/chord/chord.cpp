#include<bits/stdc++.h>
#define rep(i,a,b) for(int i = (a);i<=(b);i++)
typedef long long ll;
using namespace std;
ll c,t,a,b;
ll cnt[10009];
ll ks[10009];ll res;
ll ans;
void dfs(ll len,ll less){
	if(len==res+1){
		if(b%less==0){
			ll g = a*b/less;
			ans = min(ans,g);
		}
		else{
			ll o = b/less;
			ll p = less*(o+1);
			ll dif = p-b;
			ll g = (a*b+b*dif+a*dif+dif*dif)/less;
			ans = min(ans,g);
		}
		return ;
	}
	ll ts=1;
	rep(i,0,ks[len]){
		dfs(len+1,less*ts);
		ts*=cnt[len];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		ans = 1e17;
		cin>>a>>b;if(b>a){
			ll t2=a;a=b;b=t2;
		}
//		cout<<a-b<<endl;
		if((a-b)==1){
			ll k = a*b;
			cout<<k<<'\n';
		}
		else if(a==b){
			cout<<a<<'\n';
		}
		else{
		ll k = a-b;
		res = 0;
		rep(i,2,10001){
			if(k%i==0){
				cnt[++res]=i;
				ks[res]=0;
			}
			while(k%i==0){
				k/=i;
				ks[res]+=1;
			}
		}
//		cout<<a-b<<endl;
//		rep(i,1,res){
//			cout<<cnt[i]<<" "<<ks[i]<<" "<<"qwq"<<endl;
//		}
		if(k!=1)cnt[++res]=k,ks[res]=1;
		dfs(1,1);
		cout<<ans<<'\n';
		}
	}
	return 0;
}


//big#Surprise@26
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999

