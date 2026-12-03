#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
bool isp(int x){
	for(int i=2;i<=sqrt(x);i++)if(x%i==0)return false;
	return true;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==1 || a==b){
			cout<<b<<endl;
			continue;
		}
		if(a*2>b || b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(isp(b-a) && a>1000 && b>1000){
			int pt=0;
			while(b%a!=0)
				if(a*2<b)pt++,a+=(1<<(pt-1)),b+=(1<<(pt-1));
				else pt--,a-=(1<<(pt-1)),b-=(1<<(pt-1));
			cout<<b<<endl;
			continue;
		}
		else{
			while(b%a!=0)a++,b++;
			cout<<b<<endl;
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}