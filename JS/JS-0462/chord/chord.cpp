#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,lef,siz,ans;
struct ed{
	int x,cnt;
};
vector<ed>prime;
vector<int>yin;
void fen(int x){
	prime.clear();
	for(int i=2;i<=x;i++){
		if(x%i==0){
			int cc=0;
			while(x%i==0&&x>1){
				x/=i;
				cc++;
			}
			prime.push_back((ed){i,cc});
		}
		if(x==1)break;
	}
}
int qpow(int x,int p){
	int ans=1;
	for(int i=p;i;i>>=1){
		if(i&1)ans*=x;
		x*=x;
	}
	return ans;
}
void dfs(int pos,int now){
		if(pos==siz){
			yin.push_back(now);
			return;
		}
		for(int i=0;i<=prime[pos].cnt;i++){
			int tmp=now*qpow(prime[pos].x,i);
			dfs(pos+1,tmp);
		}
		return;
}
void check(){
	fen(lef);
	siz=prime.size();
	yin.clear();
	dfs(0,1);
	ans=LLONG_MAX;
	for(auto x:yin){
		int A=lef/x;
		int add=0;
		if(a%x!=0)add=x-a%x;
		int m=(a+add)/x;
		ans=min(ans,m*(m+A)*x);
	}
}
void checkc(){
	prime.clear();
	prime.push_back((ed){lef,1});
	siz=prime.size();
	yin.clear();
	dfs(0,1);
	ans=LLONG_MAX;
	for(auto x:yin){
		int A=lef/x;
		int add=0;
		if(a%x!=0)add=x-a%x;
		int m=(a+add)/x;
		ans=min(ans,m*(m+A)*x);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	if(c>=16&&c<=18){
		while(T--){
			cin>>a>>b;
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(a>b)swap(a,b);
			lef=b-a;
			checkc();
			cout<<ans<<endl;
		}
		return 0;
	}
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b)swap(a,b);
		lef=b-a;
		check();
		cout<<ans<<endl;
	}
	return 0;
}
