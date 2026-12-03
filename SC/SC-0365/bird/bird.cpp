#include<bits/stdc++.h>
#define mod %1000000007
using ll=long long;
using namespace std;

ll C,T;

ll n,p,a[5005];

ll qpow(ll x,ll y){
	ll res=1 mod;
	while(y){
		if(y & 1){
			res*=x;
			res = res mod ;
		}
		x*=x;
		x = x mod;
		y>>=1;
	}
	
	return res;
}
void De_qpow(){
	for(ll i=1;i<=5;++i)
	for(ll j=0;j<=5;++j)
	cout << i << " ^ " << j << " = " << qpow(i,j) << "\n";
}

ll l,r;
bool check(ll c[5005]){
	bool same=1;
	for(ll i=1;i<=n;++i){
		if(c[i] != a[i]) same=0;
	}
	if(same) return 1;
	for(ll i=1;i<=n;++i){
		if(c[i] == i) continue;
		if(c[i] == 0) continue;
		if(c[c[i]] == 0) return 0;
		if(i < c[i]){
			l=i+1;
			r=c[i];
			while(l <= r){
				if(c[l] == 0) return 0;
				if(c[l] <= i) return 0;
				l++;
			}
		}else{
			l=c[i];
			r=i-1;
			while(l <= r){
				if(c[l] == 0) return 0;
				if(c[l] >= i) return 0;
				l++;
			}
		}
	}
	return 1;
}
void De_check(){
	n=3;
	ll D_a[4];
	for(ll i=0;i<=3;++i){
		D_a[1]=i;
		for(ll j=0;j<=3;++j){
			D_a[2]=j;
			for(ll k=0;k<=3;++k){
				D_a[3]=k;
				cout << D_a[1] << " " << D_a[2] << " " << D_a[3] << " :" << check(D_a) << "\n";
			}
		}
	}
}

void read(){
	cin >> n >> p;
	for(int i=1;i<=n;++i) cin >> a[i];
}
void De_read(){
	
}
ll ans,cnt;
void make_a(int i,ll c[5005]){
	if(i == n+1){
		if(check(c)){
			cnt=0;
			for(int j=1;j<=n;++j) cnt+=c[j];
			ans+=qpow(p,cnt);
		}
		return;
	}
	for(int j=1;j<=n;++j){
		c[i]=j;
		make_a(i+1,c);
	}
	return;
}
void make_b(int i,ll c[5005]){
	if(i == n+1){
		
//		for(int j=1;j<=n;++j) cout << c[i] << " ";
//		cout << " : " << check(c) << "\n";
		
		if(check(c)){
			cnt=0;
			for(int j=1;j<=n;++j) cnt+=c[j];
			ans+=qpow(p,cnt);
		}
		return;
	}
	for(int j=(a[i] == 0 ? 0:1);j<=n;++j){
		c[i]=j;
		make_b(i+1,c);
	}
	return;
}
//ll B[5005];
//void make_b(){
//	for(int i=1;i<=n;++i){
//		for(ll j=(a[i] == 0 ? 0:1);j<=n;++j){
//			B[i]=j;
//			if(i)
//		}
//	}
//}

void work_A(){
	ans=0;
	ll D_a[5005];
	make_a(1,D_a);
}

void work_B(){
	ans=0;
	ll D_a[5005];
	make_b(1,D_a);
}

void write(){
	cout << ans << "\n";
}

void work_main(){
	cin >> C >> T;
	while(T--){
		read();
//		if(T == 3){
//			work_A();
//		}
//		if(T == 4 || T == 5 || T == 10 || T == 12 || T == 13 || T == 20 || T == 21){
			work_B();
//		}
		write();
	}
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	work_main();
	//De_check();
	//De_qpow();
	
	return 0; 
}