#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,flag[100010],cnt;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y); 
}
void prime(long long x){
	long long a=x;
	for(int i=2;i*i<=x;i++){
		if(a%i==0) flag[++cnt]=i;
		while(a%i==0) a/=i;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		for(int i=1;i<=cnt;i++){
			flag[i]=0;
		}
		cnt=0;
		flag[0]=1;
		if(x==y){
			cout<<x<<"\n";
			continue;
		}
		if(x<y) swap(x,y);
		if(x%y==0){
			cout<<x<<"\n";
			continue;
		}
		if(x-y<y){
			int a=gcd(x,y);
			cout<<x/a*y<<"\n";
			continue;
		}
		int l=x-y;
		prime(l);
		for(int i=cnt;i>=0;i--){
			if(l/flag[i]>y){
				cout<<l/flag[i]*(flag[i]+1)<<"\n";
				break;
			}
		}
	}
	return 0;
} 
