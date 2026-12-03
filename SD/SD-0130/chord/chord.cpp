#include <bits/stdc++.h>
using namespace std;
int a,b,c;
void f(int g,long long&ans){
	int x=(g-a%g)%g;
	if(1ll*a*b/((a+x)/g)>=(b+x))ans=min(ans,1ll*(a+x)/g*(b+x));
			
}
long long sol(){
	cin>>a>>b;
	if(a==b)return a;
	if(a>b)swap(a,b);
	long long ans=1ll*a*b;
	if(c>=16&&c<=18)f(1,ans),f(b-a,ans);
	else for(int g=1;g*g<=b-a;g++){
		if((b-a)%g==0){
			f(g,ans);
			f((b-a)/g,ans);
		}
	}
	return ans;
}
int main(){
//	system("fc chord.out chord6.ans");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>c>>t;
	while(t--)cout<<sol()<<'\n';
	return 0;
}
/*
shu yu wo men de shi dai
yi bu neng dao lai
shuo sheng zai jian
yu suo you xu wang jue bie

*/
