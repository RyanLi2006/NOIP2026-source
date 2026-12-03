#include<bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y){
	return x*y/__gcd(x,y);
}
int check(int a,int b,int p)
{
	int c=a-b,k,k1,k2;
	k=c/p;
	k1=b/p;
	if(k1*p<b)
		k1++;
	k2=k+k1;
	return k1*k2*p;
}
void MAIN()
{
	int a,b,c,as=1e18;
	cin>>a>>b;
	if(a<b)
		swap(a,b);
	c=a-b;
	as=lcm(a,b);
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			as=min(as,check(a,b,i));
			as=min(as,check(a,b,c/i));
		}
	}
	cout<<as<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		MAIN();
	}
	return 0;
}