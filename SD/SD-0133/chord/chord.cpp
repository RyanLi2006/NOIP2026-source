#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,c;
int x,y;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--){
		ans=1e18+10;
		cin>>x>>y;
		if(x>y)swap(x,y);
		int the=y-x;
		if(the==0){
			cout<<x<<endl;
			continue;
		}
		for(long long i=1;i*i<=the;i++){
			if(the%i==0){
				int j=the/i;
				int Der=i-x%i;
				Der%=i;//·ÀÕû³ý
				ans=min(ans,1ll*(x+Der)/i*(y+Der)); 
				if(j==i)continue;
				Der=j-x%j;
				Der%=j;
				ans=min(ans,1ll*(x+Der)/j*(y+Der));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
