#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define pii pair<int,int>
#define sec second
#define fir first
int a,b;
int ce(int x,int y){
	if(x%y==0)return x/y;
	return x/y+1;
}
int f(int i){
	int x=ce(a,i)*i-a;
	return (a+x)/i*(b+x);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int ans=a*b;
		if(a>b)swap(a,b);
		int x=b-a;
		if(x==0){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				ans=min(ans,f(i));
				ans=min(ans,f(x/i));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
} 
