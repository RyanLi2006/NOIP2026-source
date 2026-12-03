//T3 bird
//pts=12
#include<iostream>
using namespace std;
const int MOD=1e9+7;
int fpow(int a,int b,int p){
	int ans=1,now=a;
	for(;b>0;){
		if(b&1){
			ans*=now;
			ans%=p;
		}
		b>>=1;
		now*=now;
		now%=p; 
	}
	return ans;
}
int c,T,n,p;
int ans=0,a[5005],b[5005];//
void hs(int id,int c,int now){
	if(c==n+1){
		ans+=fpow(p,now,MOD);
		ans%=MOD;
		return;
	}
	hs(id,c+1,now);
	for(int i=id;i<=n;i++){
		int tmp=b[i];
		b[i]=a[c];
		hs(id,c+1,now+i*(a[c]-b[i]));
	}
	for(int i=1;i+id<=n;i++){
		b[i]=a[i];
	}
	return;
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
//	freopen("test.in","r",stdin);
//	freopen("test.ans","w",stdout);
	cin>>c>>T;
	for(;T--;){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		hs(0,1,0);
		cout<<ans<<endl;
	}
	return 0;
}
//big#Surprise@26
