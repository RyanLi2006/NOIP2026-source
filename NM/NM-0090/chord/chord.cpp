
#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int aa,int bb){
	return(!bb?aa:gcd(bb,aa%bb));
}
int c,t,e,f,ans;
vector<int>a;
vector<int>b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>e>>f;
		a.push_back(e);
		b.push_back(f);
	}
	for(int i=0;i<t;i++){
		ans=1e18;
		for(int j=0;j<=abs(a[i]-b[i]);j++){
                if(a[i]==b[i]){
                    ans=a[i];
                    break;
                }
                if(abs(a[i]-b[i])==1){
                    ans=a[i]*b[i];
                    break;
                }
			int x=a[i]+j;
			int y=b[i]+j;
			int l=x/gcd(x,y);
			l*=y;
			ans=min(ans,l);
	}
	cout<<ans<<endl;
	}

	return 0;
}
