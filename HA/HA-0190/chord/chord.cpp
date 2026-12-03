#include<bits/stdc++.h>
using namespace std;
int an[1000];
long long gcd(long long x,long long y){
	while(x%y){
		int k=x%y;
		x=y;
		y=k;
	}
	return y;
}
long long bl(long long x,long long y,long long k){
	long long h=k-(x%k);
	x+=h;y+=h;
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	an[1]=1;
	for(int i=2;i<=1000;i++){
		if(an[i]==1){
			continue;
		}
		for(int j=i+i;j<=1000;j+=i){
			an[j]=1;
		}
	}
	int t,c;
	cin>>c>>t;
	if(c==16||c==17||c==18){
		while(t--){
			long long a,b,x;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			long long v=a-b;
			cout<<bl(a,b,v);
		}
	}
	else{
		while(t--){
			long long a,b;
			cin>>a>>b;
			if(a<b){
				swap(a,b);
			}
			if(a-b==1){
				cout<<a*b<<endl;
				continue;
			}
			else if(a==b){
				cout<<a<<endl;
				continue;
			}
			else if(b==1){
				cout<<a<<endl;
				continue;
			}
			else{
				long long v,ans=1e9;
				v=a-b;
				for(int i=2;i<=v;i++){
					if(v%i==0){
						long long m=bl(a,b,i);
						if(m<ans)ans=m;
					}
				}
				cout<<ans<<endl;
			}
		}
	}
	return 0;
}
