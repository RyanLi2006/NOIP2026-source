#include<bits/stdc++.h>
using namespace std;
inline void solve(){
	long long a,b;
	cin>>a>>b;
	if(a<b){
		swap(a,b);
	} 
	long long cnt=1e9;
	for(int i=0;i<=a;i++){
		long long x=a+i,y=b+i;
		while(x!=y){
			if(x<y){
				x+=a+i;
			}else{
				y+=b+i;
			}
		}
		cnt=min(cnt,x);
	}
	cout<<cnt<<"\n";
}
inline void solve1(){
	long long a,b;
	cin>>a>>b;
	cout<<a*b<<"\n";
}
inline void solve2(){
	long long a,b;
	cin>>a>>b;
	long long k=abs(a-b);
	b=max(a,b);
	long long c=(b+k-1)/k; 
	long long d=k*c*(c-1);
	cout<<d<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	if(C>=10&&C<=12){
		while(T--){
			solve1();
		} 
	}else if(C>=16&&C<=18){
		while(T--){
			solve2();
		}
	}else{
		while(T--){
			solve();
		}	
	}
	return 0;
}
