#include "bits/stdc++.h"
using namespace std;
typedef long long ll;

int t;

struct kd{
	int a,x;
};

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>t>>t;
	for(int x=0;x<t;x++){
		int n,q;
		vector<kd> a;
		cin>>n>>q;
		a.resize(n);
		for(auto &i:a) cin>>i.a;
		for(auto &i:a) cin>>i.x;
		for(int j=0;j<q;j++){
		ll b,y,r;
		cin>>b>>y>>r;
		auto i=a.begin();
		for(;i!=a.end();i++){
			if(i->x<=y&&(i+1)->x>y) break;
		}
		cout<<r<<" " ;	
		}
		cout<<endl;
	}
    return 0;
}



