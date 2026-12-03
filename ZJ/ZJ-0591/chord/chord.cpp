#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int check(int x){
	int num[10000],cnt=0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			if(i>=a){
				return i;
			}
			num[++cnt]=i;
		}
	}
	for(int i=cnt;i>=1;i--){
		if(x/num[i]>=a){
			return x/num[i];
		}
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==1||a==b){
			cout<<b<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b<<'\n';
			continue;
		}
		long long l=b-a;
		if(a>l){
			long long x=((a-1)/l+1)*l;
			cout<<(long long)x*(x+l)/l<<'\n';
		}else{
			long long x=check(l);
			cout<<x+l<<'\n';
		}
	}
	return 0;
}
