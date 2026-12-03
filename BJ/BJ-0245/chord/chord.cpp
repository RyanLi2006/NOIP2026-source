#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
int C,T,a,b,a1,b1,c;
int cnt,num[N],ans;
void cal(int x){
	cnt=0;
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0){
			cnt++;
			num[cnt]=i;
			if(i!=sqrt(x)){
				cnt++;
				num[cnt]=x/i;
			}
		}
	}
	cnt++;
	num[cnt]=x;
}
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	int tmp=gcd(x,y);
	return tmp*(x/tmp)*(y/tmp);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		cal(c);
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		ans=lcm(a,b);
		for(int i=1;i<=cnt;i++){
			if(a%num[i]==0)continue;
			a1=num[i]*(a/num[i]+1);
			b1=b+(a1-a);
			ans=min(ans,lcm(a1,b1));
		}
		cout<<ans<<endl;
	}
	return 0;
}
