#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int cnt=1;
		while(a%10==0&&b%10==0){
			cnt*=10;
			a/=10;b/=10;
		}
		if(a==b){
			cout<<a*cnt<<"\n";
			continue;
		}
		if(a<b)swap(a,b);
		int cha=a-b;
		if(a%b==0){
			cout<<a*cnt<<"\n";
			continue;
		}
		if(a==b+1){
			cout<<a*b*cnt<<"\n";continue;
		}
		int s1=a/cha,s2=cha/b;
		if(s1>=1&&s2==0){
			int s3=b/cha;
			cout<<cha*(s3+1)*(cha*(s3+1)-b+a)/__gcd(cha*(s3+1),(cha*(s3+1)-b+a))*cnt<<"\n";
			continue;
		}
		if(s1>=1&&s2>=1){
			if(cha%s2!=0)
				cout<<cha*cha*(s1+1)/__gcd(cha,cha*(s1+1))*cnt<<"\n";
			else
				cout<<cha/s2*(cha/s2-b+a)/__gcd(cha/s2,(cha/s2-b+a))*cnt<<"\n";
			continue;
		}
	}
	return 0;
}
