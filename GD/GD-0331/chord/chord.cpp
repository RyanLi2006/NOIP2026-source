#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b,u,o,o1,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
while(T--){
	cin>>a>>b;
	ans=a*b;
	if(a==b){
		cout<<a<<"\n";
		continue;
	}
	if(a<b){
		swap(a,b);
	}
	u=a-b;
	for(int i=1;i*i<=u;i++){
		if((u%i)==0){
			o=(a-1)/i+1;
			o1=(b-1)/i+1;
			ans=min(ans,o*o1*i);
			o=(a-1)/(u/i)+1;
			o1=(b-1)/(u/i)+1;
			ans=min(ans,o*o1*(u/i));
		}
	}
	cout<<ans<<"\n";
}
} 
