#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD=1e9+7;
const int N=5009,M=1e6+10;
ll qpow(ll a,ll b){
	if(a==1) return 1;
	if(b==0) return 1;
	ll ans=1,num=a,t=b;
	while(t){
		if(t&1) ans=ans*num%MOD;
		num=num*num%MOD;
		t/=2;
	}
	return ans%MOD;
}
int C,T;
ll n,p;
ll a[N];
ll ans;
void inpt(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
}
void upd(ll x){
	ans=(ans%MOD+qpow(p,x)+MOD)%MOD;
	//cout<<x<<"\n";
}
bool stp[M];
int dig[N];
int tans;
void encode(){
	tans=0;
	for(int i=1;i<=n;i++){
		tans=tans*(n+1)+dig[i];
	}
}
void decode(){
	for(int i=1;i<=n;i++){
		dig[i]=tans%(n+1);
		tans/=n+1;
	}
	reverse(dig+1,dig+n+1);
}
int S(int x){
	int res=0;
	for(int i=1;i<=n;i++){
		res+=x%(n+1);
		x/=n+1;
	}
	return res;
}
void solve12(){
	for(int i=1;i<=n;i++) dig[i]=a[i];
	encode();
	queue<int> q;
	q.push(tans);
	stp[tans]=true;
	upd(S(tans));
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int r=1;r<=n;r++){
			for(int x=1;x<=n;x++){
				for(int l=1;l<=n;l++){
					if(!(l<=x && x<=r)) continue;
					tans=u;
					decode();
					for(int i=l;i<=r;i++) dig[i]=x;
					encode();
					if(stp[tans]) continue;
					//for(int i=1;i<=n;i++) cout<<dig[i]<<" ";
					//cout<<"\n";
					q.push(tans);
					stp[tans]=true;
					upd(S(tans));
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		inpt();
		ans=0;
		if(1<=C && C<=9) solve12();
		cout<<(ans%MOD+MOD)%MOD<<"\n";
	}
	return 0;
}
/*
1 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

