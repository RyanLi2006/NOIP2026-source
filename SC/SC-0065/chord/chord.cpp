#include<bits/stdc++.h>
using namespace std;

ifstream fin("chord.in");
ofstream fout("chord.out");
#define cin fin
#define cout fout

using i64=long long;

int sid,T;

i64 a,b;

void work(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a<b) swap(a,b);
	// now a>b
	vector<i64> ld;
	i64 tmp=a-b;
	for(i64 i=1;i*i<=tmp;++i)
		if(tmp%i==0){
			ld.push_back(i);
			if(i*i!=tmp) ld.push_back(tmp/i);
		}
	i64 ans=1e18;
	for(i64 d:ld){
		i64 x=(d-b%d)%d;
		ans=min(ans,(a+x)*(b+x)/d);
	}
	cout<<ans<<"\n";
}

signed main(){
	for(cin>>sid>>T;T--;work());
	return 0;
}

struct Code{
	Code(){ ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); }
	~Code(){ cout.flush(),fin.close(),fout.close(); }
} wtl;