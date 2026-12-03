#include<bits/stdc++.h>
#include<cmath>
//lcm why can't be use???
// lcm(a+x,b+x)_min 
using namespace std;
long long a,b,c,t,cha,gc,ay,by,af,bf,notans;
long long minn,maxn; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		minn=min(a,b);maxn=max(a,b);
		a=minn,b=maxn;cha=b-a;ay=a;by=b;
		notans=a*b/__gcd(a,b); 
		if(a==b){
			cout<<a<<'\n';
		}else if(cha==1){
			cout<<a*b<<'\n';
		}else if(a==1||b==1){
			cout<<a*b<<'\n';
		}else{
			a=a+cha-a%cha;
			b=a+cha; 
			bool f=false;
			if(b%a==0)f=1; 
			gc=__gcd(a,b);
			af=a,bf=b;
			if(f==1){
				long long pl=a/ay;a/=pl,b=a+cha; 
				if(b%a==0)cout<<min(a*b/__gcd(a,b),notans)<<'\n';
				else{
					af/=gc,bf/=gc;
					cout<<min(af*bf*gc,notans)<<'\n';
				}
				
			}else{
				a/=gc,b/=gc;
				cout<<min(notans,a*b*gc)<<'\n';
			}
		}
	}
	return 0; 
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999*/
