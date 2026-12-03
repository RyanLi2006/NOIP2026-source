#include<bits/stdc++.h>
using namespace std;
struct ll{
	long long x,sum;
};
vector<ll>e;
long long c,t,a,b,ans,cha2=1;
long long hg(long long a,long long  b){
	if(a<b)swap(a,b);
	if(a%b==0)return b;
	return hg(b,a%b);
} 
void fenjie(long long ch2){
	for(int i=2;i*i<=ch2;i++){
		if(ch2%i==0){
			long long num=0;
			while(ch2%i==0){
				ch2/=i;
				num++;
			}
			e.push_back({i,num});
		}
	}
	if(ch2)e.push_back({ch2,1});
	return;
}
void work(int dep,long long c2){
	if(dep==e.size()){
		long long x2=c2-(a%c2),b2=b+x2;
		long long ans2=(a+x2)/(hg(a+x2,cha2))*(b+x2);
		ans=min(ans,ans2);
		return ;	
	}
	for(int i=0;i<e[dep].sum;i++){
		c2*=e[dep].x;
		work(dep+1,c2);
	}
	return ;
	
}

int  main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		} cha2=b-a;
		fenjie(cha2);
		ans=(a/hg(a,cha2)*b);
		work(0,1);
		cout<<ans<<endl;
		e.clear();
	}
	
	
	
	
	
	return 0;
} 
