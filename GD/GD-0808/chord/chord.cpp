#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
inline bool check1(int x){
	while(x>10){
		if(x%10!=0) return false;
		x/=10;
	}
	return true;
}
inline bool check2(int x){
	if(x==9) return false;
	while(x%10==0){
		x/=10;
	}
	while(x){
		if(x%10!=9) return false;
		x/=10;
	}
	return true;
}
inline void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
    	cout<<b<<"\n";
    	return ;
	}
    if(b-a==1){
        cout<<a*b<<"\n";
        return ;
    }
    if(b%a==0){
    	cout<<b<<"\n";
    	return ;
	}
	if(check2(a)&&check1(b)){
		int cnt=0;
		while(a%10==0){
			a/=10;
			cnt++;
		}
		cout<<a*b<<"\n";
		return ;
	}
	if(check2(b-a)){
		int pw=11;
		int x=b-a;
		while(x%10==0){
			x/=10;
			pw=pw*10; 
		}
		cout<<(b-a)*pw<<"\n";
		return ;
	}
    int k=b-a;
    if(k&1){
    	cout<<k*2<<"\n";
    	return ;
	}
    if(k+k/2>=b) cout<<k+k/2<<"\n";
    else cout<<k*2<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
