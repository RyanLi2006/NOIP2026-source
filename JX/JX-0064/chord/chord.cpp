#include<bits/stdc++.h>
#define int long long
//#define pii pair<int,int>
using namespace std;
int c,t,a,b;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int s1=max(a,b),s2=min(a,b),g=__gcd(a,b);
		s1/=g;
		s2/=g;
		if(c>=10 && c<=12){
			cout<<s1*s2*g<<'\n';
		}/*else if(c>=16 && c<=18){
			int k=s1/(s1-s2);
			if(s1%(s1-s2)!=0) ++k;
			cout<<k*(s1-s2)*g<<'\n';
		}*/
		else if(s2==1){
			cout<<s1*g<<'\n';
			continue;
		}
		else if(s1>2*s2){
			if(c>=16 && c<=18){
				cout<<2*(s1-s2)*g<<'\n';
			}
			else{
				int d=s1-s2;
				//cout<<2*(s1-s2)*g<<'\n';
				int k=d/s2;
				while(d%k!=0) --k;
				cout<<d/k*(k+1)*g<<'\n';
			}
			
			
		}else{
			int d=s1-s2;
			int k=s1/d;
			if(s1%d!=0) ++k;
			//int x=(s2+(d-s1%d))*k*g;
			int x=(d*k)*g*(k-1);
			cout<<x<<'\n';
		}
		
		
	}
	return 0;
}
/*
10 3
2 3
3 4
7 8

16 3
4 9
6 9
7 2
*/
