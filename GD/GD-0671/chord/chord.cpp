#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int a,b;
		cin >> a >> b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout << a << '\n';
			continue;
		}
		int x=a-b;
		if(x==1){
			cout << a*b << '\n';
			continue;
		}
		if(x>b){
			set<int>s;
			for(int i=1;i*i<=x;i++){
				if(x%i==0){
					s.insert(i);
					s.insert(x/i);
				}
			}
			for(auto n:s){
				if(n>=b){
					cout << n+x << '\n';
					break;
				}
			}
		}else{
			int m=x;
			if(b%x==0) x=b/x;
			else x=b/x+1;
			cout << m*x/(a-b)*m*(x+1) << '\n';
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

