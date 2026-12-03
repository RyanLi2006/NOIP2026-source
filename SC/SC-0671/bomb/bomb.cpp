#include<bits/stdc++.h>
using namespace std;
long long _,T,a,b,c,d,ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomd.in","r",stdin);
	freopen("bomd.out","w",stdout); 
	cin>>_>>T;
	while(T--){
		cin>>a>>b;
		ans=1e9;
		for(int i=1;i<=a;i++){
			cin>>c>>d;
			ans=min(ans,c);
		}
		for(int i=1;i<a;i++){
			cin>>c>>d;
		}
		for(int i=1;i<=b;i++){
			cin>>c>>d;
			if(d>=b/2)cout<<"0 ";
			else cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}