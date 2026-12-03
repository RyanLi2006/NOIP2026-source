#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> pii;
const int MAXT=105,MAXA9=10100;
int a[MAXT],b[MAXT];
int p[MAXA9];
int gcd(int a,int b){
	int tmp;
	if(a<b){
		tmp=a,a=b,b=tmp;
	}
	while(b){
		tmp=a%b,a=b,b=tmp;
	}
	return a;
}
void sieve(int maxx){
	p[1]=1;
	for(int i=2;i<=maxx;++i){
		if(!p[i]){
			for(int j=i;j<=maxx;j+=i){
				if(!p[j])p[j]=i;
			}
		}
	}
}
void getfac(int x,vector<int> &factors,vector<pii>&primes){
	factors.clear(),primes.clear();
	
	while(x>1){
		int p_=p[x],w=0;
		while(p[x]==p_){
			x/=p_,++w;
		}
		primes.push_back((pii){p_,w});
	}
	factors.push_back(1);
	for(pii pr:primes){
		int presz=factors.size();
		for(int i=0;i<presz;++i){
			int y=1;
			for(int x=1;x<=pr.second;++x){
				factors.push_back(factors[i]*(y*=pr.first));
			}
		}
	}
}
int getbei(int x,int y){
	if(x%y==0)return x;
	return (x/y+1)*y;
}
		vector<int>facs;
		vector<pii>tmp;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	
	int C,T;
	cin>>C>>T;
	int mx=0;
	for(int t=1;t<=T;++t){
		cin>>a[t]>>b[t];
		if(a[t]<b[t])swap(a[t],b[t]);
		mx=max(mx,a[t]-b[t]);
	}
	if(C>=10&&C<=12){
		for(int i=1;i<=T;++i){
			cout<<a[i]*b[i]<<'\n';
		}
	}
	else if(C>=16&&C<=18){
		for(int t=1;t<=T;++t){
			int facs[2]={1,a[t]-b[t]};
			int ans=INT_MAX;
			for(int f:facs){
				int b1=getbei(b[t],f);
				ans=min(ans,(a[t]-b[t]+b1)*b1/gcd((a[t]-b[t]+b1),b1));
			}
			cout<<ans<<'\n';
		}
	}
	else if(1||C<=9||C>=13&&C<=15){
		sieve(mx);
		for(int t=1;t<=T;++t){
			if(a[t]==b[t]){
				cout<<a[t]<<'\n';
				continue;
			}
			getfac(a[t]-b[t],facs,tmp);
			int ans=LLONG_MAX;
			for(int f:facs){
				int b1=getbei(b[t],f);
				ans=min(ans,(a[t]-b[t]+b1)*b1/gcd((a[t]-b[t]+b1),b1));
			}
			cout<<ans<<'\n';
		}
	}
	
	
	
	return 0;
}