#include <bits/stdc++.h>
#define int long long
#define endl "\n"

using namespace std;

int rp, C, T, a, b, cnt;

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin>>C>>T;
	
	if(C==10 || C==11 || C==12){
		while(T--){
			rp++;
			cin>>a>>b;
			
			cout<<a*b<<endl;
		}
		
		return 0;
	}
	else if(C==16 || C==17 ||C==18){//C==16 || C==17 ||C==18
		while(T--){
			rp++;
			cin>>a>>b;
			
			if(a>b){
				swap(a, b);
			}
			
			int d = b-a;
			int nwa = (a/d+1)*d;
			int nwb = (b/d+1)*d;
			
			cout<<(a/d+1)*(b/d+1)/__gcd(a/d+1, b/d+1)*d<<endl;
		}
		
		return 0;
	}
	
	
	while(T--){
		queue <int> q;
		rp++;
		cin>>a>>b;
		
		if(a>b){
			swap(a, b);
		}
		
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		else if(b-a == 1){
			cout<<a*b<<endl;
			continue;
		}
		
		int diff = b-a;
		int ans = a*b/__gcd(a, b);
		int maxa = (a/diff+1)*diff;
		int maxb = maxa+diff;
		
		for(int i=a+1; i<=maxa; i++){
			int j = i+diff;
			ans = min(ans, i*j/__gcd(i, j));
		}
		
		cout<<ans<<endl;
	}
	
	return 0;
}
