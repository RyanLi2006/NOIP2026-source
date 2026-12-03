#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long 
#define endl '\n'
int c;
int gcd(int x,int y){
	if (x>y) swap(x,y);
	if (y%x==0) return x;
	gcd(y%x,x);
}

void solve(int a,int b){
	if (a>b) swap(a,b);
	int gd=gcd(a,b);
	a/=gd; b/=gd;
	if (b%a==0){
		cout<<b*gd<<endl;
		return;
	}
	
	int bor=a*b;
	if (b-a==1){
		cout<<bor*gd<<endl;
		return;
	}
	int cha=b-a,x=0;
	if (c>=16 && c<=18){
		if (a<cha) x=cha-a;
		else x=cha*2-a;
		a+=x; b+=x;
		cout<<a*b/gcd(a,b)*gd<<endl;
		return;
	}
	if (a>cha){
		x=(a/cha+1)*cha-a;
	}else{
		while (cha % (a+x) !=0){
			x++;
		}
	}
	a+=x; b+=x;
	cout<<a*b/gcd(a,b)*gd<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int t; cin>>c>>t;
	while(t--){
		int a,b; cin>>a>>b;
		solve(a,b);
	}
	
	return 0;
} 
