#include<iostream>
#include<queue>
using namespace std;
int c,t,n,p;
int a[6000];
const int mod = 1000000007;
long long ans;
struct state{
	int a[6]={};
	state(){
		for(int i = 0;i < 6;i++){
			a[i]=0;
		}
	}
	state(const state& other){
		for(int i = 0;i < 6;i++){
			a[i]=other.a[i];
		}
	}
	state(state&& other){
		swap(a,other.a);
	}
	state& operator=(const state& other){
		for(int i = 0;i < 6;i++){
			a[i]=other.a[i];
		}
		return *this;
	}
	state& operator=(state&& other){
		swap(a,other.a);
		return *this;
	}
	int get() const {
		int ret = 0;
		for(int i = 0;i < 6;i++){
			ret *= 7;
			ret += a[i];
		}
		return ret;
	}
	int sum() const {
		int ret = 0;
		for(int i = 0;i < 6;i++){
			ret += a[i];
		}
		return ret;
	}
	int& operator[](int pos) noexcept {
		return a[pos-1];
	}
};
bool vis[120000];
long long qpow(long long a,long long p){
	long long ret = 1;
	while(p){
		if(p&1) ret=ret*a%mod;
		a=a*a%mod;
		p>>=1;
	}
	return ret;
}
void solve0102(){
	cin>>t;
	while(t--){
		int n,p;
		ans = 0;
		state begin;
		cin>>n>>p;
		for(int i = 1;i <= n;i++){
			cin>>a[i];
			begin[i]=a[i];
		}
		for(int i = 0;i < 118000;i++){
			vis[i]=false;
		}
		queue<state> q;
		q.push(begin);
		vis[begin.get()] = true;
		state begin2;
		begin2 = begin;
		while(q.size()){
			ans+=qpow(p,q.front().sum());
			if(ans>=mod) ans-=mod;
			for(int l = 1;l <= n;l++){
				for(int r = l;r <= n;r++){
					for(int x = l;x <= r;x++){
						state nxt = q.front();
						for(int i = l;i <= r;i++){
							nxt[i]=x;
						}
						if(!vis[nxt.get()]){
							vis[nxt.get()] = true;
							q.push(nxt);
						}
					}
				}
			}
			q.pop();
		}
		cout<<ans<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c;
	if(c<=2) solve0102();
//	else if(c>=10&&c<=12) solvespA();
//	else if(c>=15&&c<=17) solvespB();
	else solve0102();
	return 0;
}
