//SN-0112 冯睦子 西安市渭北中学  
#include<bits/stdc++.h>
using namespace std;
long long c,t,a[50007],n,p,INF=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		if(n==1){
			cin>>a[1];
			if(a[1]==1)
				cout<<1;
			if(a[1]==0)
				cout<<p%INF;
			cout<<'\n';
			continue;
		}if(n==2){
			cin>>a[1]>>a[2];
			if(a[1]!=0&&a[2]!=0)
				cout<<(p*p+p*p*p*p)%INF;
			else
				cout<<(p*p+p*p*p+p*p*p*p)%INF;
			cout<<'\n';
			continue;
		}if(n==3){
			long long ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int i1=0;i1<=1;i1++){
				for(int i2=0;i2<=1;i2++){
					for(int i3=0;i3<=1;i3++){
						if(i1==1&&i2==1&&i3==1){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=1;
							else
								ans+=p*p*p*p*p*p;
						}if(i1==1&&i2==1&&i3==0){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=(p*p*p*p*p*p+p*p*p*p*p+p*p*p*p);
							else
								ans+=(p*p*p*p*p+p*p*p*p);
						}if(i1==0&&i2==1&&i3==1){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=(p*p*p*p*p*p+p*p*p*p*p*p*p*p+p*p*p*p*p*p*p);
							else
								ans+=(p*p*p*p*p*p*p*p+p*p*p*p*p*p*p);
						}if(i1==1&&i2==0&&i3==1){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=(p*p*p*p*p*p+p*p*p*p*p+p*p*p*p*p*p*p);
							else
								ans+=(p*p*p*p*p+p*p*p*p*p*p*p);
						}
						
						if(i1==1&&i2==0&&i3==0){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=(p*p*p*p*p*p+p*p*p*p*p+p*p*p);
							else
								ans+=(p*p*p*p*p+p*p*p);
						}if(i1==0&&i2==1&&i3==0){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=(p*p*p*p*p*p+p*p*p*p*p*p*p+p*p*p*p*p+p*p*p*p*p*p);
							else
								ans+=(p*p*p*p*p*p+p*p*p*p*p+p*p*p*p*p*p*p);
						}if(i1==0&&i2==0&&i3==1){
							if(a[1]!=0&&a[2]!=0&&a[3]!=0)
								ans+=(p*p*p*p*p*p+p*p*p*p*p*p*p+p*p*p*p*p*p*p*p*p);
							else
								ans+=(p*p*p*p*p*p*p+p*p*p*p*p*p*p*p*p);
						}
					}ans%=INF;	
				}
			}cout<<ans<<'\n';
			continue;
		}
	}return 0;
}
