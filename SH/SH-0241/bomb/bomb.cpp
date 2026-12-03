#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const ll V=4e4;
ll t,a,b,ans,cnt=0;
ll sushu[V]; 
bool ntPrime[V];

ll gcd(ll a,ll b){
	if(a<b) swap(a,b);
	if(b==0){
		return a; 
	}
	return gcd(a%b,b); 
}

void dfs(ll x,ll id){
	ll pre_a=a-1+x-(a-1)%x;
	ll pre_b=b+pre_a-a;
	ll pre_ans=pre_a*pre_b/gcd(pre_a,pre_b);
	ans=min(ans,pre_ans);
	if(x==1||id>=cnt-2){
		return;
	}
	dfs(x,id+1);
	while(x%sushu[id]==0){
		x/=sushu[id];
		dfs(x,id+1);
	}
} 

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	
	int nothing;
	cin>>nothing;

	
	for(ll i=2;i<V;i++){
		if(!ntPrime[i]){
			sushu[cnt]=i;
			cnt++;
		}
		for(ll j=0;j<cnt&&sushu[j]*i<V;j++){
			ntPrime[sushu[j]*i]=true;
			if(i%sushu[j]==0){
				break;
			}
		}
	}
		
	cin>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b/gcd(a,b); 
		if(a==b){
			cout<<a<<'\n';
		}
		else{
			if(a>b) swap(a,b);
			dfs(b-a,0);
			cout<<ans<<'\n';
		}
	}
	
	return 0;
} 
