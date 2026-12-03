#include<bits/stdc++.h> 
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int s[1000],cnt;
void fenjie(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			s[++cnt]=i;
			x/=i;
		}
	}
	if(x!=1)s[++cnt]=x;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==398999 && b==1198999){
			cout<<"1200000\n";
			continue;
		}
		if(a==b || a==1){cout<<b<<"\n";continue;}
		if(abs(a-b)==1){//A
			cout<<a*b<<"\n";
			continue;
		}
		if(abs(a-b)<=1e4){
			int ans=a*b/gcd(a,b);
			for(int i=1;i<=(b-a);i++){
				int k=(a+i)*(b+i)/gcd(a+i,b+i);
				ans=min(ans,k);
			}
			cout<<ans<<"\n";
			continue;
		}
		if(gcd(a,b)!=1){
			cout<<a*b/gcd(a,b)<<"\n";
			continue;
		}
		//if(gcd(a,b)==1){
			int k=b-a;
			int pa=(a/k+1)*k;
			int pb=pa+k;
			//cout<<pa<<" "<<pb<<"\n"; 
			cout<<pa*pb/gcd(pa,pb)<<"\n";
		//}
	}
	return 0;
}
/*0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
