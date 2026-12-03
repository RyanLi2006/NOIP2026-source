#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;}
		if(a<b) a^=b,b^=a,a^=b;
		ll d=a-b,w=(a-1)/d;
		if(b>=d){cout<<w*(w+1)*d<<"\n";continue;}
		if(b*b<=d){
			int h=b;
			for(;h*h<=d;h++) if(d%h==0) break;
			if(d%h==0){cout<<h+d<<"\n";continue;}
		}
		int z=1;
		while(z*z<=d&&d/z>=b) z++;
		for(z=z-1;z>0;z--) if(d%z==0) break;
		cout<<d/z+d<<"\n";
	}
	return 0;
}
