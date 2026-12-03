#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int mod=1e9+7;
int c,t;
int n,p;
int a[17];
set<int>s;
int ans;

int qpow(int a,int b){
	int res=1,t=1,m=a;
	while(t<=b){
		if((b&t)!=0)res*=m;
		res%=mod;
		t<<=1;
		m*=m;
		m%=mod;
	}
	return res;
}

int H(int *a){
	int res=0;
	for(int i=1;i<=n;i++)res=(res+(ll)a[i]*qpow(n,i)%mod)%mod;
	return res;
}

void dfs(){
	int tmp[17];
	for(int i=1;i<=n;i++){
		tmp[i]=a[i];
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				for(int i=l;i<=r;i++)a[i]=x;
				if(s.find(H(a))==s.end()){
					s.insert(H(a));
					int sum=0;
					for(int i=1;i<=n;i++){
						sum+=a[i];
					}
					ans=((ll)ans+qpow(p,sum))%mod;
					dfs();
				}
				for(int i=l;i<=r;i++)a[i]=tmp[i];
			}
		}
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		s.clear();
		ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
		}
		s.insert(H(a));
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		ans=((ll)ans+qpow(p,sum))%mod;
		dfs();
		printf("%d\n",ans);
	}
	return 0;
} 

