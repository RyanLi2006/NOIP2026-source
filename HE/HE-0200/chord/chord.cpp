#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;

int lcd(int a,int b){
	return (a*b) / __gcd(a,b);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int u=b-a;
		if(u==1){
			cout<<a*b<<endl;
			continue;
		}
		if(u==0){
		 	cout<<a<<endl;
			continue;
		}
		if(c>=16&&c<=18){
			int i=2;
			//while() 
			u*=i;
			cout<<u<<endl;
			continue;
		}
		while(1){
			if(lcd(a,b)==b) break;
			if(__gcd(a,b)==u) break;
			a++;b++;
		}
		cout<<lcd(a,b)<<endl;
	}
	return 0;
} 
/*
遗憾。还差一点想出这个特殊性质C。 
afo from 2026.11.28;
有无迷惑行为大赏。 
Luogu @MeliSky 
*/
