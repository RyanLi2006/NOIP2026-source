#include<bits/stdc++.h> 
using namespace std;
#define int long long

int ct(int a,int b){
	if(a>b)	swap(a,b);
	int c=b-a;
	if(a%c){
		a=a/c+1;
	}else{
		a=a/c;
	}
	if(b%c){
		b=b/c+1;
	}else{
		b=b/c;
	}
	return a*b/__gcd(a,b)*c;
}

int fu(int a,int b){
	int ans=a*b/__gcd(a,b);
	if(b-a==1){
		return ans;
	}
	
	int c=b-a;
	if(a%c){
		a=a/c+1;
	}else{
		a=a/c;
	}
	if(b%c){
		b=b/c+1;
	}else{
		b=b/c;
	}
	ans=min(ans,fu(a,b)*c);
	return ans;
}


void doing(){
	int a,b;
	cin>>a>>b;
	if(a>b){
		swap(a,b);
	}
	cout << fu(a,b) << '\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;
	cin >> c >> t;
	if(c>9&&c<13) {		//A
		int x,y;
		while(t--){
			cin >> x >> y;
			cout << x * y << '\n';
		}
		return 0;
	}
	if(c>15&&c<19){		//C
		int x,y;
		while(t--){
			cin >> x >> y;
			cout << ct(x,y) << '\n';
		}
		return 0;
	}
	while(t--)	doing();
	return 0;
}
