#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,T;
int a,b;

void solveA() {cout<<a/__gcd(a,b)*b<<"\n";}

void solveB(){
	int ans=a/__gcd(a,b)*b;
	for(int i=1;i<=10000;i++,a++,b++) ans=min(ans,a/__gcd(a,b)*b);
	cout<<ans<<"\n";
}

void solveC(){
	if(a>b) swap(a,b);
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	int d=b-a;
	int goal=d*((b+d-1)/d);
	a=a+(goal-b);
	b=goal;
	cout<<a/__gcd(a,b)*b<<"\n";
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(c>=16) solveC();
		else if(13<=c&&c<=15) solveB();
		else if(10<=c&&c<=12) solveA();
		else solveB();
	}
} 
