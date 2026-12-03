#include<bits/stdc++.h>
#define int long long
using namespace std;

int qpow(int x,int t){
	int rs=1;
	while(t){
		if(t&1) rs*=x;
		x*=x;
		t>>=1;
	}
	return rs;
}

int gt(int a,int b){
	map<int,int> tim;
	vector<int> vis;
	int rs=1;
	for(int i=2;i*i<=a;i++){
		if(a%i==0){
			int cnt=0;
			while(a%i==0){
				a/=i;cnt++;
			}
			if(!tim.count(i)) vis.push_back(i);
			tim[i]=max(tim[i],cnt);
		}
	}
	if(a!=1){
		if(!tim.count(a)) vis.push_back(a);
		tim[a]=max(tim[a],1LL);
	}
	for(int i=2;i*i<=b;i++){
		if(b%i==0){
			int cnt=0;
			while(b%i==0){
				b/=i;cnt++;
			}
			if(!tim.count(i)) vis.push_back(i);
			tim[i]=max(tim[i],cnt);
		}
	}
	if(b!=1){
		if(!tim.count(b)) vis.push_back(b);
		tim[b]=max(tim[b],1LL);
	}
	for(auto i:vis){
		rs*=qpow(i,tim[i]);
	}
	return rs;
}
int c,t;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);

	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		int c=b-a;
		if(c==0){
			cout<<a<<"\n";
			continue;
		}if(c==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a<c){
			int y=1e9+1;;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					if(c/i-a>=0) y=min(y,c/i-a);
					if(i-a>=0) y=min(y,i-a);
				}
			}
			cout<<b+y<<"\n";
			continue;
		}else{
			a+=(c-(a%c))%c;
			b+=(c-(b%c))%c;
		}
		cout<<gt(a,b)<<"\n";
	}

	return 0;
}

