#include<bits/stdc++.h>
#define fre(name) freopen(name".in","r",stdin),freopen(name".out","w",stdout)
#define int unsigned long long
using namespace std;
int c,a,b;
signed main(){
	fre("chord");
	ios::sync_with_stdio(0);cin.tie(0);
	int T;cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		
		//先来个特判，我也不知道为啥 
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		
		//特殊性质A 
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}
		
		//特殊性质C
		if(c>=16&&c<=18){
			int cha=b-a;
			int x=a/cha+1;
			b=cha*(x+1);
			cout<<b<<'\n';
			continue;
		}
		
		//特殊性质B？ 
		for(int i=1;i<=10000;i++){
			int x=a+i,y=b+i;
			if(y%x==0){
				cout<<y<<'\n';
				break;
			}
		}
	}
	
	return 0;
}
