#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=20;
const int mod=1e9+7;

int c,t,base=20;
int n,p;
int a[N];

struct Duan{
	int s[N];
	void cpy(){
		for(int i=1;i<=n;i++)s[i]=a[i];
	}
	
	void set(int x,int l,int r){
		for(int i=l;i<=r;i++)s[i]=x;
	}
	int get(){
		int sum=0;
		for(int i=1;i<=n;i++)sum+=s[i];
		return sum;
	}
	
	void print(){
		for(int i=1;i<=n;i++)cout<<s[i]<<' ';
		cout<<'\n'; 
	}
	
	void operator=(const Duan d1){
		for(int i=1;i<=n;i++)s[i]=d1.s[i];
	}
	
	bool operator<(const Duan d1)const{
		for(int i=1;i<=n;i++){
			if(s[i]<d1.s[i])return 1;
			if(s[i]>d1.s[i])return 0;
		}
		return 0;
	}
};

set<Duan>st;

int qpow(int num,int k){
	int ans=1;
	while(k){
		if(k&1){
			ans*=num;
			ans%=mod;
		}
		num=num*num%mod,k>>=1;
	}
	return ans;
} 


signed main(){
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int res=0;
		st.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		queue<Duan>q;
		Duan tmp;
		tmp.cpy();
		q.push(tmp);
		st.insert(tmp);
		while(q.size()){
			auto d=q.front();
			Duan tmp;
			q.pop();
			for(int x=1;x<=n;x++){
				for(int l=1;l<=x;l++){
					for(int r=x;r<=n;r++){
						tmp=d;
						tmp.set(x,l,r);
						if(!st.count(tmp))st.insert(tmp),q.push(tmp);
					}
				}
			}
		}
//		cout<<st.size()<<'\n';
		for(auto d:st){
			res+=qpow(p,d.get());
			res%=mod;
		}
		cout<<res<<'\n';
	}
	
	return 0;
	
}
