#include<bits/stdc++.h>
#define int long long
#define lop(i,a,b) for(int i=a;i<=b;i++)
#define pol(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
int ans,a,b;
int Ceil(int A,int B){
	return (A+B-1)/B;
}
void Calc(int x){
	ans=min(ans,Ceil(a,x)*Ceil(b,x)*x);
	return;
}
void Work(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	int D=b-a;
	ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=D;i++){
		if(D%i==0)Calc(i),Calc(D/i);
	}
	cout<<ans<<"\n";
	return;
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)Work();
	return 0;
} 