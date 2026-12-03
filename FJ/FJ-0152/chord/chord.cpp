#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
void solve(){
	int w=b-a,minn=LLONG_MAX;
	for(int i=1;i*i<=w;i++){
		if(w%i==0){
			if(i>=a)minn=min(minn,i);
			if(w/i>=a)minn=min(minn,w/i);
		}
	}
	cout << (b+minn-a) << endl; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a>b)swap(a,b);
		if(b-a>=a)solve();
		else if(b-a==0)cout << b << endl;
		else {
			if(a%(b-a)==0)cout << a*b/(b-a) << endl;
			else {
				int x=(a/(b-a)+1)*(b-a)-a;
				cout << (a+x)*(b+x)/(b-a);
			}
		}
	}
} 
