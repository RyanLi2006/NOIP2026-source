#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,mo=1e9+7,ans=0;
long long ksm(long long a,long long b){
	long long mi=a,ans=1;
	while(b){
		if(b&1) ans=ans*mi%mo;
		mi=mi*mi%mo;
		b=b>>1;
	}
	return ans%mo;
}
long long a[1200];
long long fl[1200];
long long zz[1200];
map<long long,long long> mp;
void f(int bu){
	if(bu>n){
		int ppp=1;
		for(int i=1;i<=n;i++){
			if(fl[i]==0 && zz[i]!=0){
				ppp=0;
				break;
			}
			if(fl[fl[i]]>=i && fl[i]<i){
				ppp=0;
				break;
			}
		}
		if(ppp){
			long long sum=0,num=0;
			for(int i=1;i<=n;i++){
				num*=10;
				if(fl[i]==0){
					sum+=a[i];
					num+=a[i];
				}else{
					sum+=fl[i];
					num+=fl[i];
				}
			}
			if(mp[num]==0){
				mp[num]++;
				ans+=ksm(p,sum);
			}
		}
		return;
	}
	for(int i=0;i<=n;i++){
		fl[bu]=i;
		zz[i]++;
		f(bu+1);
		zz[i]--;
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	zz[0]=1;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(p==1 && c>2){
			cout<<1;
			continue;
		}
		ans=0;
		f(1);
		cout<<ans%mo<<"\n";
	}
	return 0;
} 
