#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,cv,zx;
vector<int> as;
bitset<1000000005> f;
int jk(long long bv,long long av){
	if(bv%av==0) return av;
	return jk(av,bv%av);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=1e8;i++){
		if(!f[i]){
			as.push_back(i);
			zx++;
		}
		for(int j=0;j<zx&&i*as[j]<1e8;j++){
			f[i*as[j]]=1;
			if(i%as[j]==0)	break;
		}
	}
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b){
			c=a;
			a=b;
			b=c;
		}
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		cv=b-a;
		if(cv>a){
			long long yu=cv%a,kl=cv/a,ans=0;
			if(yu==0){
				cout<<b<<'\n';
				continue;
			}
			if(!f[cv]){
				cout<<cv-a+b<<'\n';
				continue;
			}
			while(yu!=0){
				yu+=((cv/(a+ans))*(a+ans)%(a+ans+1));
				yu%=(a+ans+1);
				ans+=1;
			}
			ans+=b;
			cout<<ans<<'\n';
		}else{
			long long ans;
			if(a%cv==0){
				ans=a*b/jk(b,a);
				cout<<ans<<'\n';
				continue;
			}
			long long sm=(a/cv+1)*cv-a;
			a+=sm;
			b+=sm;
			ans=a*b/jk(b,a);
			cout<<ans<<'\n';
		}
	}
	return 0;
} 