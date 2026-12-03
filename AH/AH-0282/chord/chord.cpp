#include<bits/stdc++.h>
using namespace std;
bool zhi[10010];
int z[10010],cnt;
long long cnd(long long a,long long b){
	return b==0?a:cnd(b,a%b);
}
long long p(long long a){
	if(a==1) return 1;
	for(int i=0;i<cnt;i++){
		if(a%z[i]==0){
			return z[i];
		}
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=2;i<=10010;i++){
		if(zhi[i]) continue;
		z[cnt]=i;
		cnt++;
		for(int j=i*2;j<=10010;j+=i) zhi[j]=1;
	}
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(c<=15){
			long long ans=a/cnd(b,a)*b;
			for(int i=0;i<b-a;i++){
				ans=min(ans,(a+i)/cnd(b+i,a+i)*(b+i));
			}
			cout<<ans<<endl;
		}else if(c>=16&&c<=18){
			cout<<(a/(b-a)+1)*(b-a)*(b/(b-a)+1)<<endl;
		}else{
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			long long m=p(b-a);
			if(a<=(b-a)/m){
				long long ans=a/cnd(b,a)*b;
				for(long long i=0;i<=(b-a)/m-a;i++){
					if((b+i)%(a+i)!=0) continue;
					long long n=cnd(b+i,a+i);
					ans=min(ans,(a+i)/n*(b+i));
					break;
				}
				cout<<ans<<endl;
			}else cout<<(a/(b-a)+1)*(b-a)*(b/(b-a)+1)<<endl;
		}
	}
	return 0;
}
