#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long C,T;
long long val[N],pos[N],pre_v[N],pre_t[N];
long long n,q;

inline void init(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++) cin>>val[i],pre_v[i]=pre_v[i-1]+val[i];
	for(long long i=1;i<=n;i++) cin>>pos[i],pre_t[i]=pre_t[i-1]+(pos[i]-pos[i-1]);
}

inline void solveC(){
	long long b,y,r; cin>>b>>y>>r;
	long long lst=y,v=b;
	for(long long i=1;i<=n;i++){
		if(v<val[i]) break;
		if(pos[i]-lst>r) break;
		v+=val[i];
		r-=(pos[i]-lst);
		lst=pos[i];
	}
	cout<<v<<"\n";
}

inline void solveA(){
	long long b,y,r; cin>>b>>y>>r;
	deque<long long> fr,ba;
	for(long long i=1;i<=n;i++){
		if(pos[i]<y) fr.push_back(i);
		if(pos[i]>y) ba.push_back(i);
	}
	long long lst=y,face=1,v=b;
	
	while(r){
		if(ba.size()&&fr.size()&&v<val[fr.back()]&&v<val[ba.front()]) break;
		if(face==1){
			if(ba.size()==0) break;
			long long i=ba.front(); ba.pop_front();
			if(r-(pos[i]-lst)<0) break;
			r-=(pos[i]-lst);
			lst=pos[i];
			if(val[i]<=v) v+=val[i];
			else face=0;
		}else if(face==0){
			if(fr.size()==0) break;
			long long i=fr.back(); fr.pop_back();
			if(r-(lst-pos[i])<0) break;
			r-=(lst-pos[i]);
			lst=pos[i];
			if(val[i]<=v) v+=val[i];
			else face=1;
		}
	}
	cout<<v<<" ";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>C>>T;
	while(T--){
		init();
		while(q--){
			if(n<=2000&&q<=2000)solveA();
			else if(C>=15&&C<=17) solveC();
		}
		cout<<"\n";
	}
	
	return 0;
}
/*
*/