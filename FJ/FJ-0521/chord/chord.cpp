#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ulp(i,a,b) for(int i=a;i<=b;i++)
#define dlp(i,a,b) for(int i=a;i>=b;i--)
inline int gcd(int x,int y){
	if(x<y)swap(x,y);
	if(y==0)return x;
	return gcd(x%y,y);
}
inline int lcm(int x,int y){
	return (x*y)/gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int ct,t;cin>>ct>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		int c=0;
		if(b<(a-b)){
			int sq=sqrt(a-b);
			if(b>sq){
				dlp(i,sq,1){
					if((a-b)%i!=0)continue;
					if((a-b)/i>=b){
						c=(a-b)/i;
						break;
					}
				}
			}
			else{
				ulp(i,1,sq){
					if((a-b)%i!=0)continue;
					c=(a-b)/i;
					if(i>=b){
						c=i;break;
					}
				}
			}
			if(c==0)c=a-b;
		}
		else{
			c=ceil(b*1.0/(a-b))*(a-b);
		}
		cout<<min(lcm(a+c-b,c),lcm(a,b))<<"\n";
	}
}
//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//#define ulp(i,a,b) for(int i=a;i<=b;i++)
//inline int gcd(int x,int y){
//	if(x<y)swap(x,y);
//	if(y==0)return x;
//	return gcd(x%y,y);
//}
//inline int lcm(int x,int y){
//	return (x*y)/gcd(x,y);
//}
//signed main(){
////	freopen("chord.in","r",stdin);
////	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
//	int minst=1000000;
//	for(int i=19,j=37;i<=36;i++,j++){
//		minst=min(minst,lcm(i,j));
//	}
//	cout<<minst;
//}
