#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e17;
const int Y=10;
int cnt[Y+2],pri[Y+2];
int k=0;
void init(int x){
	for(int i=1;i<=k;i++) cnt[i]=0;
	k=0;
	int xg=sqrt(x)+2;
	for(int i=2;i<=xg;i++){
		if(x%i==0) pri[++k]=i;
		while(x%i==0) cnt[k]++,x/=i;
	}
	if(x>1) pri[++k]=x,cnt[k]=1;
}
int summ(){
	int sum=1;
	for(int i=1;i<=k;i++) sum*=(cnt[i]+1);
	return sum;
}
int poww(int a,int k){
	int sum=1;
	while(k!=0){
		if(k&1) sum*=a;
		a*=a,k>>=1;
	}
	return sum;
}
ll mt(int x,int y){
	return (x+y-1)-(x+y-1)%y;	
} 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int yld,t,a,b;
    cin>>yld>>t;
    while(t--){
    	cin>>a>>b;
    	if(a==b){
    		cout<<a<<"\n";
    		continue;
		}
    	if(a>b) swap(a,b);
    	init(b-a);
    	int all=summ();
    	ll ans=(ll)a*b;
    	for(int i=1;i<all;i++){
    		ll lock=1,make=1;
    		for(int j=1;j<=k;j++){
    			make*=poww(pri[j],i/lock%(cnt[j]+1));
    			lock*=(cnt[j]+1);
			}
			//cout<<make<<":"<<ans<<"\n";
    		ans=min(ans,mt(a,make)*mt(b,make)/make);
		}
		cout<<ans<<"\n";
	}
	return 0;
}