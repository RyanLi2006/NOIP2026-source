#include<bits/stdc++.h>
using namespace std;
#define int long long
int INF=1e18+5;
int c,t;
int a,b;
vector<int> chaojichaijie(int x){
	vector<int> res;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			res.push_back(i);
			res.push_back(x/i);
		}
	}
	return res;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(NULL);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a == b){
            cout<<a<<endl;
            continue;
        }
        int t=abs(a-b);
        vector<int> ts=chaojichaijie(t);
        int ans=INF;
        for(int i=0;i<ts.size();i++){
        	int x=ceil(1.0*a/ts[i])*ts[i];
        	int y=ceil(1.0*b/ts[i])*ts[i];
        	ans=min(ans,x*y/__gcd(x,y));
		}
		cout<<ans<<endl;
    }
    return 0;
}
//expect = 100
