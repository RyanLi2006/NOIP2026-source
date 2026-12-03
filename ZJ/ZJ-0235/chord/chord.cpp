#include<bits/stdc++.h>
#define lon long long
using namespace std;
const int T=100;
const lon AB=1e9;
int cc,t;
lon a,b,c;
lon ay,by; 
lon ans;
lon gcd(lon x,lon y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);//b>a
		ans=a/gcd(a,b)*b;
		c=b-a;
		lon x=1;
		while(x*x<=c){
			if(c%x==0){
				ay=a%x;
				by=b%x;
				if(ay==by) ans=min(ans,(a+x-ay)/gcd(a+x-ay,b+x-by)*(b+x-by));
				ay=a%(c/x);
				by=b%(c/x);
				if(ay==by) ans=min(ans,(a+c/x-ay)/gcd(a+c/x-ay,b+c/x-by)*(b+c/x-by));
			}
			x++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
42min-100t
ºÍÏÒÉùÒÑ¶Ï,ÈûÏÂÇúÎ´ÎÅ.
½ñ³¯¹²Ö´ÇÙ,ºÎÑÔÂÃÎ´¹é. 
*/
