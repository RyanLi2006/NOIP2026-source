#include<iostream>
#include<cstdio>
using namespace std;
const int mod=1000000007;
int c,t,n,p,a[90],a1[90],p1[90],ans;
bool b[90];
void check(){
	for(int i=1;i<=n;i++)b[i]=0;
	//for(int i=1;i<=n;i++)cout<<a1[i]<<' ';
	//cout<<endl;
	for(int t=1;t<=n;t++){
		for(int i=1;i<=n;i++){
			if(b[i]&&!a1[i])return ;
			if(b[i]||a[i]!=a1[i]){
				if(!a1[i])return ;
				for(int j=min(i,a1[i]);j<=max(i,a1[i]);j++)b[j]=1;
			}
		}
	}
	//for(int i=1;i<=n;i++)cout<<b[i];
	//cout<<"OK"<<endl;
	for(int i=1;i<=n;i++){
		if(!b[i]||a1[i]<i)continue;
		for(int j=i+1;j<=a1[i];j++){
			if(b[j]&&a1[j]<=i)return ;
		}
	}
	int s=1;
	for(int i=1;i<=n;i++)s=1ll*s*p1[a1[i]]%mod;
	ans=(ans+s)%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		p1[0]=1;
		for(int i=1;i<=n;i++)p1[i]=1ll*p1[i-1]*p%mod;
		if(n<=6){
			ans=0;
			for(int i1=0;i1<=n;i1++){
				a1[1]=i1;
				if(n==1){check();continue;}
				for(int i2=0;i2<=n;i2++){
					a1[2]=i2;
					if(n==2){check();continue;}
					for(int i3=0;i3<=n;i3++){
						a1[3]=i3;
						if(n==3){check();continue;}
						for(int i4=0;i4<=n;i4++){
							a1[4]=i4;
							if(n==4){check();continue;}
							for(int i5=0;i5<=n;i5++){
								a1[5]=i5;
								if(n==5){check();continue;}
								for(int i6=0;i6<=n;i6++){
									a1[6]=i6;
									if(n==6){check();continue;}
								}
							}
						}
					}
				}
			}
			printf("%d\n",ans);
			continue;
		}
	}
	return 0;
}
