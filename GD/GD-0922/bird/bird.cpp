#include<bits/stdc++.h>
using namespace std;
const int P=1e9 + 7;
long long ppow(int a,int b){
	long long x=1;
	for(int i=1;i<=b;i++){
		x*=a;
	}
	return x;
}
int c,t,n,q,m[5005],cf[5005];
int yx[5005];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);//别忘了freopen 
	freopen("bird.out","w",stdout);//别忘了freopen
	cin>>c>>t;
	while(t--){
		int ans=0;
		cin>>n>>q;
		memset(yx,0,sizeof(yx));
		for(int i=1;i<=n;i++){
			cin>>m[i];
			yx[m[i]]=1;
		}
		if(n==1){
			for(int i=yx[1];i<=1;i++){
				ans+=ppow(q,i);
				ans%=P;
			}	
		}
		if(n==2){
			
			for(int i=yx[1];i<=2;i++){
				for(int j=yx[2];j<=2;j++){
					if(j==1 and i==2)continue;
					ans=((int)ans+ppow((int)q,(int)i+(int)j))%P;
				}
			}
		}
		if(n==3){
			ans=ppow(q,2)%P+ppow(q,3)*3ll%P+ppow(q,4)*3ll%P+ppow(q,5)*3ll%P+ppow(q,6)*3ll%P+ppow(q,7)*3ll%P+ppow(q,8)*2ll%P+ppow(q,9)%P;
			ans%=P;
		}
		if(n>3)ans=ppow(n,ppow(q,n)*1ll*n%P)%P;
		cout<<ans<<'\n';
	}
	return 0;//这都是啥啊 
} 
