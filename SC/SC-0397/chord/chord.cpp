#include<bits/stdc++.h>
using namespace std;
long long ans;
int f[35];
void write(int a,int b){
	int cnt=1;
	while(a>0){
		if(a%10==0) f[cnt]=10*b;
		else f[cnt]=a%10*b;
		a/=10;
		cnt++;
	}
	int cnt2=1;
	while(cnt2<=cnt&&f[cnt2]>=10){
		f[cnt2+1]+=f[cnt2]/10;
		f[cnt2]%=10;
		cnt2++;
	}
	while(cnt2>0){
		cout<<f[cnt2];
		cnt2--;
	}
	cout<<endl;
	return;
}
void solve(int a,int b){
	if(a==b){
		ans=a;
		return;
	}
	if(a%b==0){
		ans=a;
		return;
	}
	if(b%a==0){
		ans=b;
		return;
	}
	long long l=max(a,b);
	for(long long i=1;i<=l;i++){
		a++;
		b++;
		if(a%b==0){
		ans=a;
		return;
		}
		if(b%a==0){
			ans=b;
			return;
		}
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		scanf("%d%d",&a,&b);
		if(abs(a-b)==1){
			write(a,b);
			continue;
		}
		ans=a*b;
		solve(a,b);
		printf("%lld\n",ans);
	}
	return 0;
}