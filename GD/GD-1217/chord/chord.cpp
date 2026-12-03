#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,T,a,b;
int work(int v){
	int aa=(a+v-1)/v*v,bb=(b+v-1)/v*v;
	return (aa*bb)/v;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) {
			cout<<a<<"\n";
			continue;
		}
		int v=b-a,vv=0;
		int mins=work(v);
		for(int i=2;i*i<=v;i++){
			if(v%i>0) continue;
			vv=i,mins=min(mins,work(vv)),vv=v/i,mins=min(mins,work(vv));
		}
		mins=min(mins,work(1));
		cout<<mins<<"\n";
	}
	return 0;
}
