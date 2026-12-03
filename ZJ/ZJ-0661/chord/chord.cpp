#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 50000010;
int wei[MAXN];
int cnt;
int gcd(int a,int b){
	if(a<b) swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}
void init(int mid){
	cnt = 0;
	for(int i = 1;i*i <= mid;i++){
		if(mid%i==0){
			wei[++cnt] = i;
		}
	}
	int lst = cnt;
	for(int i = lst;i >= 1;i--){
		wei[++cnt] = (mid/wei[i]);
	}
}
void solve(int a,int b){
	if(a<b) swap(a,b);
	init(a-b);//求a-b的因数
	if(b<a-b){
		int num=0;
		for(int i = b;i <= a-b;i=wei[++num]){
			if(i>b){
				cout<<min((i*(i+a-b))/gcd(i,i+a-b),(a*b)/gcd(a,b))<<"\n";
				break;
			}
		}//O(1)
	}
	else{
		int num = b/(a-b)+1;
		for(int i = b;i <= 1e9;i = (a-b)*num){
			if(i>b){
				cout<<min((i*(i+a-b))/gcd(i,i+a-b),(a*b)/gcd(a,b))<<"\n";
				break;
			}
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b) cout<<a<<"\n";
		else if(a==1 or b==1) cout<<max(a,b)<<"\n";
		else if(abs(a-b)==1) cout<<a*b<<"\n";
		else solve(a,b);
	}
	return 0;
}
/*
0 1
999990000 1000000000
*/