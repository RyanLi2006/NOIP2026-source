#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int calc(int k){
    int c=a-b;
//    for(int n=1;n<=100;n++){
//        int m=n+c/k;
//        cout<<n<<' '<<m*k-a<<' '<<n*k-b<<' '<<n*m*k<<'\n';
//        if(m*k-a==n*k-b&&m*k-a>=0) {
//        	return n*m*k;
//		}
//    }
	int n=(b+k-1)/k,m=n+c/k;
	return n*m*k;
//    return 1e12;
}
void solve(){
    cin>>a>>b;
    if(a==b){
    	cout<<a<<'\n';
    	return;
	}
    if(a<b) swap(a,b);
    int c=a-b,ans=1e18+20;
    for(int i=1;i*i<=c;i++){
        if(c%i==0) ans=min({ans,calc(i),calc(c/i)});
    }
    cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) solve();
	return 0;
}