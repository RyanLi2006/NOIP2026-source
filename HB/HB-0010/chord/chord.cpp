#include<bits/stdc++.h>
using namespace std;
#define int long long
int A,B,C;
int gcd(int x,int y){while(y){int z=x%y;x=y;y=z;}return x;}
int ask(int x,int y,int k){int d=((x%k==0)?0:(k-(x%k)));return ((x+d)/k)*(y+d);}
void work(){
	cin>>A>>B;C=abs(A-B);
	if(A==B){cout<<A<<"\n";return;}
	int ans=(A/gcd(A,B))*B;
	for(int i=1;i*i<=C;i++)
		if(C%i==0)
			ans=min({ans,ask(A,B,i),ask(A,B,C/i)});
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int CASE,T;cin>>CASE>>T;
	while(T--)	work();
	return 0;
}